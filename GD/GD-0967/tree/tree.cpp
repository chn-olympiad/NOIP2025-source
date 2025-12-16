#include<bits/stdc++.h>
#define ll long long
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
ll read()
{
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		f=(ch=='-'?-1:f);
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
void write(ll x)
{
	if(x<0)
	{
		putchar('-');
		write(-x);
		return ;
	}
	if(x>9)
	{
		write(x/10);
	}
	putchar(x%10+48);
}
void writech(ll x,char ch)
{
	write(x);
	putchar(ch);
}
ll p[8001];
vector<ll> e[8001];
ll dp[8001][801],dep[8001],sz[8001];
ll dfs_case2(ll u)
{
	ll maxn=0,sum=0,cnt=0;
	for(auto v:e[u])
	{
		if(e[v].size()==0)
		{
			sum+=1;
			continue;
		}
		sum+=3;
		cnt+=e[v].size()-1;
		maxn=max(maxn,(ll)e[v].size());
//		cout<<e[v].size()<<' ';
	}
	sum-=3;
	sum++;
	sum+=maxn+1;
	sum+=cnt+3;
	return sum;
}
void dfs(ll u)
{
	dep[u]=dep[p[u]]+1;
	sz[u]=1;
	for(auto v:e[u])
	{
		dfs(v);
		sz[u]+=sz[v];
	}
	for(int i=1;i<=dep[u];i++)
	{
		dp[u][i]=i;
		ll mx=-INF;
		for(auto v:e[u])
		{
			dp[u][i]+=max(sz[v]*i,dp[v][1]);
			mx=max(mx,dp[v][i+1]-max(sz[v]*i,dp[v][1]));
		}
		if(e[u].size()>0)dp[u][i]+=mx; 
	}
//	cout<<dp[u][1]<<' '<<dp[u][2]<<' '<<dp[u][3]<<' '<<u<<'\n';
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
//	T=1;
	while(T--)
	{
		int n=read(),m=read();
		for(int i=1;i<=n;i++)
		{
			e[i].clear();
		}
		for(int i=2;i<=n;i++)
		{
			p[i]=read();
			e[p[i]].push_back(i);
		}
		if(m==1)
		{
			writech(n+1,'\n');
			continue;
		}
		else if(m==2)
		{
			writech(dfs_case2(1),'\n');
			continue;
		}
		dfs(1); 
		writech(dp[1][1],'\n');
	}
	return 0;
}

