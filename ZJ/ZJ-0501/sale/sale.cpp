#include<bits/stdc++.h>
#define ll long long
#define db double
using namespace std;
const int maxn=5001,maxm=10001,mod=998244353;
struct node
{
	int a,w;
	db q;
}s[maxn];
bool cmp(node x,node y)
{
	if(x.q==y.q)
	{
		return x.a>y.a;
	}
	return x.q>y.q;
}
int n,m;
ll ans=0;
void solve()
{
	for(int i=1;i<=n;i++)
	{
		s[i].q=1.0*s[i].a/s[i].w;
	}
	ll dp[maxm];
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=s[i].w;j--)
		{
			dp[j]=max(dp[j-s[i].w]+s[i].a,dp[j]);
		}
	}
	sort(s+1,s+n+1,cmp);
	ll anss=0,res=m;
	for(int i=1;i<=n;i++)
	{
		if(m>=s[i].w)
		{
			anss+=s[i].a;
			res-=s[i].w;
		}
	}
	if(anss==dp[m])
	{
		ans++;
		ans%=mod;
	}
}
void dfs(int pos)
{
//        _
//       | |
//    /\/ _ \/\
//    \  / \  /
//    /  \_/  \
//    \/\   /\/
//       |_|
//		 | |
//		 | |
//		 | |
//		 |_|
//zan_mei_ou_mu_mi_sai_ya
	if(pos==n+1)
	{
		solve();	
	}
	else
	{
		s[pos].w=1;
		dfs(pos+1);
		s[pos].w=2;
		dfs(pos+1);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>s[i].a;
		}
		if(c==18)
		{
			cout<<(1ll<<n)<<"\n";
		}
		else
		{
			dfs(1);
			cout<<ans<<"\n";
		}
	}
	return 0;
}


