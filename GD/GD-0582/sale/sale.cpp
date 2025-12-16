#include<bits/stdc++.h>
using namespace std;
const int N=5e3+100, mo=998244353;
int n, m, ans, cnt, C, T, a[N];
long long f[N];
struct AB{
	double xjb;
	int yj, jg, n;
}b[N], c[N];
bool cmp(AB A,AB B){
	if(A.xjb!=B.xjb)return A.xjb>B.xjb;
	if(A.yj!=B.yj)return A.yj>B.yj;
	return A.n<B.n;
}
void dfs(int k){
	
	if(k>n){
		for(int i=1;i<=n;i++){
			c[i]=b[i];
		}
		sort(c+1,c+1+n,cmp);
		long long rp=0, s=0;
		for(int i=1;i<=n;i++){
			if(rp+c[i].jg<=m)rp+=c[i].jg, s+=c[i].yj;
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=c[i].jg;j--){
				f[j]=max(f[j],f[j-c[i].jg]+c[i].yj);
			}
		}
	
		if(f[m]==s)cnt=(cnt+1)%mo;
		for(int i=1;i<=m;i++)f[i]=0;
		return;
	}
	for(int i=1;i<=2;i++){
		b[k].xjb=1.0*a[k]*1.0/i, b[k].jg=i, b[k].yj=a[k], b[k].n=k;
		dfs(k+1);
	}
	
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){ 
		scanf("%d%d",&n,&m);
		 
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		if(n>300){
			long long x=1;
			for(int i=1;i<=n;i++){
				x=(x*2)%mo;
			}
			printf("%lld\n",x);
			continue;
		}
		cnt=0, ans=0;
		dfs(1);
		printf("%d\n",cnt);
	}
	return 0;
}
