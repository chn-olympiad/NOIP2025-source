#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+7;
const ll Mod=998244353;
ll n,m;
inline ll ks(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=res*a%Mod;
		a=a*a%Mod;
		b>>=1;
	}
	return res;
}
ll w[N];
struct Node
{
	ll x,y,z;
}b[N];
ll a[N];
ll ans,res;
inline void got(ll x,ll sy,ll sum)
{
	if(x==n+1)
	{
		res=max(res,sum);
		return;
	}
	if(w[x]<=sy)
		got(x+1,sy-w[x],sum+a[x]);
	got(x+1,sy,sum);
}
inline void dfs(ll x)
{
	if(x==n+1)
	{
		res=0;
		got(1,m,0);
		for(ll i=1;i<=n;i++)
		{
			b[i].x=a[i]/w[i];
			b[i].y=a[i];
			b[i].z=w[i];
		}
		sort(b+1,b+1+n,[](Node A,Node B)
		{
			return A.x!=B.x?A.x>B.x:A.y!=B.y?A.y>B.y:A.z<B.z;
		});
		ll lm=m;
		ll cc=0;
		for(ll i=1;i<=n;i++)
		{
			if(lm>=b[i].z)
			{
				lm-=b[i].z;
				cc+=b[i].y;
			}
		}
		ans+=(res==cc);
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
inline void solve()
{
	ans=0;
	cin>>n>>m;
	for(ll i=1;i<=n;i++)
		cin>>a[i],a[i]*=2;
	sort(a+1,a+1+n);
	if(a[1]==a[n]||m==2*n-1)
	{
		cout<<ks(2,n)<<'\n';
		return; 
	}
	if(m==2*n-2)
	{
		ans=ks(2,n);
		ll sm=0;
		for(ll i=1;i<=n;i++)
			if(a[i]==a[1]) sm++;
		if(sm==1&&a[2]/2<a[1]) ans--;
		cout<<ans<<'\n';
		return;
	}
	dfs(1);
	cout<<ans<<'\n';
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll Tid,T;
	cin>>Tid>>T;
	while(T--) solve();
}
