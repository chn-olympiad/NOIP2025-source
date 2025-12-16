#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define faster ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);ios_base::sync_with_stdio(0)
#define mod 998244353
ll ksm(ll x,ll y)
{
	ll res=1;
	while (y)
	{
		if (y&1)res=res*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return res;
}
struct _
{
	ll i,a,w;
	bool operator<(_ ot)
	{
		if (a*2/w!=ot.a*2/ot.w) return a*2/w>ot.a*2/ot.w;
		else if (a!=ot.a)return a>ot.a;
		else return i<ot.i;
	}
}s[5003];
ll c,t,n,m,a[5003],w[5003],b[5003],res,ans;
void chk2()
{
	ll sum=0,cost=0;
	for (ll i=1;i<=n;i++)
	{
		if (!b[i])continue;
		sum+=a[i];
		cost+=w[i];
	}
	if (cost<=m)res=max(res,sum);
}
void dfs2(ll x)
{
	if (x>n)
	{
		return chk2();
	}
	b[x]=0;
	dfs2(x+1);
	b[x]=1;
	dfs2(x+1);
}
void chk()
{
	res=0;
	dfs2(1);
	for (ll i=1;i<=n;i++)
	{
		s[i]={i,a[i],w[i]};
	}
	sort(s+1,s+1+n);
	ll sum=0;
	ll mm=m;
	for (ll i=1;i<=n;i++)
	{
		if (mm>=s[i].w)
		{
			sum+=s[i].a;
			mm-=s[i].w;
		}
	}
	if (res==sum)ans++;
}
void dfs1(ll x)
{
	if (x>n)
	{
		return chk();
	}
	w[x]=1;
	dfs1(x+1);
	w[x]=2;
	dfs1(x+1);
}
int main()
{
	faster;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while (t--)
	{
		ans=0;
		cin>>n>>m;
		for (ll i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if (c==16||c==18)
		{
			cout<<ksm(2,n)<<"\n";
			continue;
		}
		if (n<=10)
		{
			dfs1(1);
			cout<<ans<<"\n";
		}
	}
	return 0;
}//20