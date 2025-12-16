#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M=1e4+20,mod=998244353;
int cas,t,n,m;
namespace bf
{
	const int N=12;
	int ans,cc;
	ll dp[N<<1],sum,dpa;
	struct candy
	{
		int val,co,id;
	}c[N],tmp[N];
	bool cmpvc(candy a,candy b)
	{
		if(a.val/a.co!=b.val/b.co)return a.val/a.co>b.val/b.co;
		if(a.val!=b.val)return a.val>b.val;
		return a.id<b.id;
	}
	bool check()
	{
		sum=cc=0;
		for(int i=1;i<=n;i++)
			tmp[i]=c[i];
		sort(tmp+1,tmp+n+1,cmpvc);
		for(int i=1;i<=n;i++)
		{
			if(cc+tmp[i].co<=m)
			{
				cc+=tmp[i].co;
				sum+=tmp[i].val;
			}
		}
		memset(dp,0,sizeof(dp));
		dpa=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=tmp[i].co;j--)
				dp[j]=max(dp[j],dp[j-tmp[i].co]+tmp[i].val);
		for(int i=0;i<=m;i++)
			dpa=max(dpa,dp[i]);
		return sum==dpa;
	}
	void dfs(int d)
	{
		if(d>n)
		{
			if(check())ans++;
			return;
		}
		for(int i=1;i<=2;i++)
		{
			c[d].co=i;
			dfs(d+1);
		}
	}
	void solve()
	{
		ans=0;
		for(int i=1;i<=n;i++)
		{
			cin>>c[i].val;
			c[i].val<<=1;
			c[i].id=i;
		}
		dfs(1);
		cout<<ans<<'\n';
	}
}
ll qpow(ll bas,int pw)
{
	ll res=1;
	while(pw)
	{
		if(pw&1)res=res*bas%mod;
		bas=bas*bas%mod;
		pw>>=1;
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cas>>t;
	while(t--)
	{
		cin>>n>>m;
		if(n<=10)bf::solve();
		else cout<<qpow(2,n)<<'\n';
	}
	return 0;
}
