#include<algorithm>
#include<iostream>
#include<cstdio>
#define mod 998244353
#define ll long long
using namespace std;
struct node{
	ll w,c;
}a[100010],b[100010];
ll n,m,l,T,ans,res,jc[100010],ny[100010],f[100010];
ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}return res;
}
ll C(ll n,ll m){
	return jc[m]*ksm(jc[m-n]*jc[n]%mod,mod-2)%mod;
}
bool cmp(node x,node y){
	if(x.c*y.w!=y.c*x.w)return x.c*y.w>y.c*x.w;
	else return x.c>y.c;
}
void dfs(ll dis){
	if(dis>=n+1){
		for(int j=1;j<=m;++j)f[j]=0;
		for(int i=1;i<=n;++i){
			for(int j=m;j>=0;--j){
				if(j>=a[i].w){
					f[j]=max(f[j],f[j-a[i].w]+a[i].c);
				}
			}
		}
		for(int i=1;i<=n;++i){
			b[i]=a[i];
		}
		sort(b+1,b+1+n,cmp);
		ll res=0,tmp=m;
		for(int i=1;i<=n;++i){
			if(tmp>=b[i].w){
				tmp-=b[i].w;
				res+=b[i].c;
			}
		}
		if(res!=f[m]){
			++ans;
//			for(int i=1;i<=n;++i){
//				printf("%lld ",a[i].w);
//			}printf("\n");
		}
		return;
	}
	a[dis].w=1;
	dfs(dis+1);
	a[dis].w=2;
	dfs(dis+1);
}
void sol(){
	ans=0;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%lld",&a[i].c);
	}
	dfs(1);
	printf("%lld\n",ksm(2,n)-ans);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%*lld%lld",&T);
	jc[0]=1;
	for(int i=1;i<=100000;++i){
		jc[i]=jc[i-1]*i%mod;
		ny[i]=ksm(jc[i],mod-2);
	}
	while(T--){
		sol();
	}
	return 0;
}
