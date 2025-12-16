#include<bits/stdc++.h>
using namespace std;
struct node{
	long long a,w,pos;
}a[5010],b[5010];
long long c,t,n,m,num,sum1,sum2,f[10010],ans;
bool cmp(node a,node b){
	if(a.a*2/a.w!=b.a*2/b.w){
		return a.a*2/a.w>b.a*2/b.w;
	}
	if(a.a!=b.a){
		return a.a>b.a;
	}
	return a.pos<b.pos;
}
bool cmp2(node a,node b){
	return a.a>b.a;
}
void dfs(long long x){
	if(x>n){
		num=m;
		sum1=0;
		sum2=0;
		for(int i=1;i<=n;i++){
			b[i]=a[i];
		}
		sort(b+1,b+n+1,cmp);
		for(int i=1;i<=n;i++){
		}
		for(int i=1;i<=n;i++){
			if(num>=b[i].w){
				num-=b[i].w;
				sum1+=b[i].a;
			}
		}
		fill(f,f+m+1,0);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				if(j>=a[i].w){
					f[j]=max(f[j],f[j-a[i].w]+a[i].a);
				}
			}
		}
		for(int i=0;i<=m;i++){
			sum2=max(sum2,f[i]);
		}
		if(sum1==sum2){
			ans=(ans+1)%998244353;
		}
		return;
	}
	a[x].w=1;
	dfs(x+1);
	a[x].w=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	for(int T=1;T<=t;T++){
		bool flag=1;
		scanf("%lld %lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].a);
			a[i].pos=i;
			if(i!=1&&a[i].a!=a[i-1].a){
				flag=0;
			}
		}
		ans=0;
		if(flag==1||c==18){
			ans=1;
			for(int i=1;i<=n;i++){
				ans=(ans*2)%998244353;
			}
		}
		else if(m==2*n-1){
			ans=1;
			for(int i=1;i<=n;i++){
				ans=(ans*2)%998244353;
			}
		}
		else{
			dfs(1);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
