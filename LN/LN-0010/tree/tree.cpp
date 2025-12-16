#include<cstdio>
#include<vector>
using namespace std;
vector <int> g[8005];
int mxres[400][400];
int res[400][400];
int dp[400][400];
int n,m;
void dfs(int i)
{
    for(int k = 0;k <= n;k++){res[i][k] = 0; dp[i][k] = -1e8;} dp[i][0] = 0;
    for(int j = 0;j < g[i].size();j++){
        dfs(g[i][j]);
        for(int k = 0;k <= n;k++)
            res[i][k]+= dp[g[i][j]][k];
    }
    for(int k = 0;k <= n;k++)
    {
        for(int j = 0;j < g[i].size();j++)
        {
            res[i][k] = dp[g[i][j]][k];
            for(int jj = 0;jj < g[i].size();jj++)
            {
                if(jj != j)res[i][k]+= mxres[g[i][jj]][k];
            }
        }
    }
    for(int k = 0;k <= n;k++)
    {
        for(int p = max(k-(int)g[i].size(),0);p <= k-1;p++)
        {
            dp[i][k] = max(dp[i][k],res[i][p] + (int)g[i].size()-(k-p-1)+k);
        }
        if(dp[i][k] > -1e8) printf("%d %d %d\n",i,k,dp[i][k]);
    }
    mxres[i][0] = 0;
    for(int k = 1;k <= n;k++)
    {
        mxres[i][k] = max(mxres[i][k-1],dp[i][k]);
    }
    return;
}
void sv(){
    scanf("%d%d",&n,&m);
    for(int i = 1;i <= n;i++)g[i].clear();
    for(int i = 2;i <= n;i++){
        int p; scanf("%d",&p);
        g[p].push_back(i);
    }
    dfs(1); int ans = 0;
    for(int k = 0;k <= n;k++)ans = max(ans,dp[1][k]+1);
    printf("%d\n",ans); return;
}
int main(){int t; scanf("%d",&t); for(int i = 1;i <= t;i++)sv(); return 0;}