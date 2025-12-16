#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=4e3+5;
int n,m,dp[M][M][2],sz[M];
vector<int> vt[M];
void dfs(int x)
{
//    sz[x]=1;
    for(int i=0;i<vt[x].size();i++)
    {
        int v=vt[x][i];
        dfs(v);
        for(int j=0;j<=sz[x];j++)
        {
			dp[x][j][0]=dp[x][j][1];
			dp[x][j][1]=0;
		}
        for(int j=0;j<=sz[x];j++)
        {
			for(int k=0;k<=sz[v];k++)
			{
				dp[x][max(j,k)][1]=max(dp[x][max(j,k)][1],dp[x][j][0]+dp[v][k][1]);
				dp[x][j+k][1]=max(dp[x][j+k][1],dp[x][j][0]);
			}
		}
        sz[x]+=sz[v];
    }
    sz[x]++;
    int la=0;
    for(int i=0;i<=sz[x];i++)
    {
		swap(la,dp[x][i][1]);
		dp[x][i][1]+=i;
	}
}
void solve()
{
    cin>>n>>m;
    for(int i=2;i<=n;i++)
    {
        int x;
        cin>>x;
        vt[x].push_back(i);
    }
    dfs(1);
    int mx=0;
    for(int i=0;i<=n;i++)
		mx=max(mx,dp[1][i][1]);
	cout<<mx<<'\n';
    for(int i=1;i<=n;i++)
    {
        vt[i].clear();
        sz[i]=0;
        for(int j=0;j<=n;j++)
			dp[i][j][0]=dp[i][j][1]=0;
    }
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=1;
    cin>>T;
    while(T--)
        solve();
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
