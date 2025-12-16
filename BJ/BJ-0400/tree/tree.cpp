#include <bits/stdc++.h>
using namespace std;

const int NR = 370;
int T;
int dp[NR][NR][NR], sz[NR], ndp[NR][NR][NR];
int n, m, anc[NR];
vector <int> adj[NR];

void dfs(int u)
{
    dp[u][0][1] = 0;
    dp[u][1][0] = 1;
    sz[u] = 1;
    for(auto v:adj[u])
    {
        dfs(v);
        for(int i = 0; i <= sz[u]; i++)
        {
            for(int j = 0; j + i <= sz[u]; j++)
            {
                //dp[u][i][j]
                for(int k = 0; k <= sz[v]; k++)
                {
                    for(int l = 0; l + k <= sz[v]; l++)
                    {
                        ndp[u][max(i, k)][j + l] = max(ndp[u][max(i, k)][j + l], dp[u][i][j] - i + dp[v][k][l] + max(i, k));
                        //if(u == 2 && v == 5 && i == 1 && j == 1 && k == 0 && l == 1) cout << "NET\n";
                        for(int nv = j + l - 1; nv >= 0; nv--)
                        {
                            int nmx = max(i, k) + (j + l) - nv;
                            //if(u == 2 && v == 5 && i == 1 && j == 1 && k == 0 && l == 1) cout << "NT " << nmx << " " << dp[u][i][j] << " " << dp[v][k][l] << "\n";
                            ndp[u][nmx][nv] = max(ndp[u][nmx][nv], dp[u][i][j] - i + dp[v][k][l] + nmx);
                        }
                    }
                }
            }
        }
        sz[u] += sz[v];
        for(int i = 0; i <= sz[u]; i++)
        {
            for(int j = 0; j + i <= sz[u]; j++)
            {
                dp[u][i][j] = ndp[u][i][j];
                ndp[u][i][j] = 0;
            }
        }
    }
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> T;
    while(T--)
    {
        cin >> n >> m;
        for(int i = 1; i <= n; i++) adj[i].clear();
        for(int i = 2; i <= n; i++)
        {
            cin >> anc[i];
            adj[anc[i]].push_back(i);
        }
        dfs(1);
        int ans = 0;
        for(int i = 0; i <= sz[1]; i++)
        {
            for(int j = 0; j + i <= sz[1]; j++)
            {
                ans = max(ans, dp[1][i][j]);
            }
        }
        //cout << "tst " << dp[1][4][0] << "\n";
        cout << ans << '\n';
    }
    return 0;
}