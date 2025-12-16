#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
const int N = 1e4+5;
int t;
int n,m;
int d[N],ans;
int f=1;
vector<int>G[N];
map<int,bool>S[N];
map<int,bool>s[N];
void dfs2(int u)
{
	if(G[u].size()==0) return;
	for(int v:G[u])
	{
		dfs2(v);
		for(int i=0;i<n;i++)
			s[u][i]=max(s[u][i],s[v][i]);
	}
}
int calc()
{
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<n;j++)
		{
			s[i][j]=S[i][j];
		}
	}
	dfs2(1);
	int sum=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<n;j++)
		{
			if(s[i][j]==0)
			{
				sum+=j;
				break;
			}
		}
	}
	return sum;
}
void dfs1(int cnt)
{
	for(int i=0;i<n;i++)
	{
		S[cnt][i]=1;
		if(cnt==n) ans=max(ans,calc());
		else dfs1(cnt+1);
		S[cnt][i]=0;
	}
}
void solve1()
{
	dfs1(1);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			G[i].clear();
		int p=0;
		for(int i=2;i<=n;i++)
		{
			cin>>p;
			G[p].push_back(i);
		}
		if(n<=7)
		{
			solve1();
		}
		cout<<ans<<'\n';
	}
	return 0;
}
          