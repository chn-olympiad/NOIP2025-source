#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+10;
const ll mod=998244353ll;
vector<int>e;
struct ccc{
	ll v,w,id;
}a[N],b[N];
bool mycmp(ccc a,ccc b)
{
	return a.v/a.w>b.v/b.w;
	if(a.v/a.w==b.v/b.w) return a.v>b.v;
	if(a.v==b.v) return a.id<b.id;
}
ll f[N*4],ans;
int n,c,t,m;
void dfs(int x)
{
	if(x>=n)
	{
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++) a[i]=b[i];
		for(int i=0;i<e.size();i++)	a[e[i]].w=2;
		for(int j=1;j<=n;j++)
			for(ll i=m;i>=1ll;i--)
				if(i>=a[j].w)
					f[i]=max(f[i],f[i-a[j].w]+a[j].v);
		sort(a+1,a+n+1,mycmp);
		ll cos=0ll,sum=0ll;
		for(int i=1;i<=n;i++)
		{
			if(cos>m) break;
			if(cos+a[i].w<=m)
			{
				cos+=a[i].w;
				sum+=a[i].v;
			}
		}
		if(sum>=f[m]) ans++;
		return;
	}
	e.push_back(x+1);
	dfs(x+1);
	e.pop_back();
	dfs(x+1);
}
ll pow(ll a,int b)
{
	ll c=1ll;
	while(b)
	{
		if(b&1) (c*=a)%=mod;
		(a*=a)%=mod;
		b/=2;
	}
	return c;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=0ll;
		cin>>n>>m;
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&b[i].v);
			b[i].w=1ll;
			b[i].id=ll(i);
		}
		if(n<=15)
		{
			dfs(0);
			printf("%lld",ans%mod);
			while(e.size()) e.pop_back();
			continue;
		}
		if(m==2)
		{
			ll maxx=0ll,maxn=0ll,id1,id2,ans1=0;
			for(int i=1;i<=n;i++)
			{
				if(maxx>b[i].v)
				{
					maxx=max(maxx,b[i].v);
					id1=i;
				}
			}
			for(int i=1;i<=n;i++)
			{
				if(b[i].v==maxx) continue;
				if(maxn>b[i].v)
				{
					maxn=max(maxn,b[i].v);
					id2=i;
				}
			}
			if(maxn>=maxx/2ll)
			{
				if(maxn==maxx/2ll)
				{
					if(id1>id2)
					{
						ans1=pow(2ll,n-2);
					}
				}
				else 
				{
					ans1=pow(2ll,n-2);					
				}
			}
			ans=pow(2ll,n);
			(ans-=ans1)%=mod;
			printf("%lld",ans);
		}
	}
	return 0;
}
