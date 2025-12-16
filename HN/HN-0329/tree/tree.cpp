#include <iostream>
#include <vector>
#include <algorithm>
#define int long long
using namespace std;
int t,n,m,a[200005],ans,dp[4005][4005];
vector<int>ve[20005],ve2[20005];
bool cmp(int x,int y)
{
    return ve[x].size() > ve[y].size();
}
void dfs(int x)
{
    int rp = 0;
    sort(ve[x].begin(),ve[x].end(),cmp);
    for(int i = 0;i < ve[x].size();i ++)dfs(ve[x][i]);
    if(!ve[x].size())
    {
        dp[x][0] = 1;
        return ;
    }
    int wei = ve[x].size();
    for(int i = 0;i < ve[x].size();i ++)
        if(!ve[ve[x][i]].size())
        {
            wei = i;
            break ;
        }
    if(!wei)
    {
        dp[x][0] = ve[x].size();
        for(int i = 1;i <= ve[x].size();i ++)dp[x][i] = ve[x].size() + 2;
        for(int i = ve[x].size() + 1;i <= n;i ++)dp[x][i] = -1e9;
        return ;
    }
    for(int hh = 0;hh <= n;hh ++)
    {
        int rp = 0,flag = 0;
        for(int i = 0;i < wei;i ++)
        {
            int idef = 0;
            for(int j = 0;j <= hh;j ++)idef = max(idef,dp[ve[x][i]][j]);
            if(!idef)flag = 1;
            rp += idef;
            ve2[x][i] = idef;
        }
        if(flag)
        {
            dp[x][hh] = 0;
            continue ;
        }
        //cout << x << " " << hh << " " << rp << '\n';
        for(int i = 0;i <= (int)ve[x].size() - wei;i ++)
        {
            int hhx = i,coin = -2e9;
            for(int j = 0;j < wei;j ++)
            {
                int dmd = -1e9;
                for(int k = hh - i - 1;k <= n;k ++)dmd = max(dmd,dp[ve[x][j]][k]);
                coin = max(coin,- ve2[x][j] + dmd);
            }
            dp[x][hh] = max(dp[x][hh],coin + rp + (int)ve[x].size() - wei - i + hh + 1);
        }
    }
    return ;
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    while(t --)
    {
        cin >> n >> m;
        for(int i = 1;i <= n;i ++)ve[i].clear();
        for(int i = 2;i <= n;i ++)cin >> a[i],ve[a[i]].push_back(i),ve2[a[i]].push_back(0);
        dfs(1);
        ans = 0;
        for(int i = 0;i <= n;i ++)ans = max(ans,dp[1][i]);
        cout << ans << '\n';
            //for(int j = 0;j <= n;j ++)cout << dp[1][j] << '\n';
    }
}
