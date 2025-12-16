#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5;
const ll mod=998244353;
int n;
ll m,a[N],w[N],f[N<<1],ans;
struct dat
{
	int id;
	ll a,w;
}b[N];
bool cmp(dat x,dat y)
{
	//x.a/x.w>y.a/y.w
	if(1.0*x.a/x.w!=1.0*y.a/y.w) return 1.0*x.a/x.w>1.0*y.a/y.w;
	if(x.a!=y.a) return x.a>y.a;
	return x.id<y.id;
}
void solve(int k)
{
	if(k>n)
	{
		for(int i=1;i<=n;i++) b[i]={i,a[i],w[i]};
		sort(b+1,b+1+n,cmp);
		ll res=0,lim=m;
		for(int i=1;i<=n;i++)
			if(lim>=b[i].w) lim-=b[i].w,res+=b[i].a;
		for(int i=1;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=b[i].w;j--)
				f[j]=max(f[j],f[j-b[i].w]+b[i].a);
		ll tmp=0;
		for(int i=1;i<=m;i++) tmp=max(tmp,f[i]);
		return ans+=(tmp==res),void();
	}
	w[k]=1,solve(k+1);
	w[k]=2,solve(k+1);
}
ll fpm(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void solve()
{
	
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",a+i);
	ans=0,solve(1),printf("%lld\n",ans);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--) solve();	
	return 0;
}
