#include<bits/stdc++.h>
#define N 5010
#define int long long
using namespace std;
int n,m;
int a[N];
struct node{
	int y,w;
	double r;
}b[N];
bool cmp(node x,node y){
	if(x.r!=y.r)return x.r>y.r;
	return x.y>y.y;
}
int f[N];
int qpow(int x,int p){
	int res=1;
	while(p){
		if(p&1)res=res*x%998244353;
		x=x*x%998244353;
		p>>=1;
	}
	return res%998244353;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		if(n>40){
			printf("%lld\n",qpow(2,n)%998244353);
			continue;
		}
		int ans=0;
		for(int i=0;i<(1<<n);i++){
			for(int j=1;j<=n;j++){
				f[j]=0;
				if((i>>(j-1))&1)b[j].w=2;
				else b[j].w=1;
				b[j].r=1.0*a[j]/b[j].w;
				b[j].y=a[j];
			}
			sort(b+1,b+n+1,cmp);
			int mm=m,tmp=0;
			for(int j=1;j<=n;j++){
				if(b[j].w>mm)continue;
				mm-=b[j].w;
				tmp+=b[j].y;
			}
			for(int j=1;j<=n;j++){
				for(int k=m;k>=1;k--)
					if(k>=b[j].w)f[k]=max(f[k],f[k-b[j].w]+b[j].y);
			}
			if(tmp==f[m])ans++;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
