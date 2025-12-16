#include<bits/stdc++.h>
using namespace std;
const int N=5000+10;
vector<int> son[N];
int sz[N];
bool cmp(int &x,int &y)
{
	return sz[x]>sz[y];
}
void dfssz(int x)
{
	sz[x]=1;
	for(auto v:son[x])
	{
		dfssz(v);
		sz[x]+=sz[v];
	}
	sort(son[x].begin(),son[x].end(),cmp);
}
int dp[N][N],ndp[N];//[j-szi+1,j]
void dfs(int u)
{
	memset(dp[u],0,sizeof(dp[u]));
	sz[u]=1;
	if(son[u].size()==1)
	{
		int v=son[u][0];
		dfs(v);
		sz[u]=sz[v]+1;
		memcpy(dp[u],dp[v],sizeof(dp[u]));
		for(int i=sz[u]-1;i>=0;i--)
		{
			dp[u][i]=dp[u][i-1]+i+1;
		}
		dp[u][0]=1;
		return;
	}
	for(auto v:son[u])
	{
		dfs(v);
		sz[u]+=sz[v];
		memset(ndp,0,sizeof(ndp));
		for(int i=1;i<sz[u];i++)
		{
			for(int j=0;j<sz[u];j++)
			{
				if(j-sz[v]+1<=i+1)
				{
					//cout<<u<<" "<<i<<" "<<j<<'\n';
					ndp[max(i,j)]=max(ndp[max(i,j)],dp[u][i]+dp[v][j]);
				}
			}
		}
		memcpy(dp[u],ndp,sizeof(ndp));
	}
	//cout<<u<<" "<<sz[u]<<'\n';
	for(int i=0;i<sz[u];i++)
	{
		dp[u][i]+=i+1;
	}
}
void solve()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		son[i].clear();
	}
	for(int i=2;i<=n;i++)
	{
		int fa;
		cin>>fa;
		son[fa].push_back(i);
	}
	dfssz(1);
	dfs(1);
	// for(int i=1;i<=n;i++)
	// {
	// 	cout<<i<<'\n';
	// 	for(int j=0;j<n;j++)
	// 	{
	// 		cout<<dp[i][j]<<" ";
	// 	}
	// 	cout<<'\n';
	// }
	int ans=0;
	for(int i=0;i<n;i++)
	{
		ans=max(ans,dp[1][i]);
	}
	cout<<ans<<'\n';
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int T;
    cin>>T;
    while(T--)
    {
        solve();
    }
	return 0;
}