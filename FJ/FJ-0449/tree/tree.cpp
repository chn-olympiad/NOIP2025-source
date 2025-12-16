#include<bits/stdc++.h>
using namespace std;

const int N = 365;

int f[N][N][N];
int g[N][N][N];
int tmp[N][N];

vector<int> e[N];
int p[N], sz[N];

void solve(){
    memset(f, 196, sizeof(f));
    memset(g, 196, sizeof(g));
    memset(tmp, 196, sizeof(tmp));

    int n, m;
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i ++)e[i].clear();

    for(int i = 2; i <= n; i ++){
        scanf("%d", &p[i]);
        e[p[i]].push_back(i);
    }

    for(int u = n; u >= 1; u --){
        // g[u][0][1] = f[u][0][1] = 1;
        g[u][1][0] = g[u][1][1] = f[u][1][0] = 0;
        sz[u] = 1;

        for(int v : e[u]){
            for(int i = 0; i <= sz[u]; i ++){
                for(int j = 0; j <= sz[v]; j ++){
                    for(int k = 0; k <= max(sz[u], sz[v]); k ++){
                        tmp[i + j][k] = max(tmp[i + j][k], max(f[u][i][k] + g[v][j][min(k, sz[v])], g[u][i][min(k, sz[u])] + f[v][j][k]));
                    }
                }
            }

            sz[u] += sz[v];

            for(int i = 0; i <= sz[u]; i ++){
                for(int j = 0; j <= sz[u]; j ++){
                    f[u][i][j] = tmp[i][j];
                    if(j)g[u][i][j] = max(g[u][i][j - 1], tmp[i][j]);
                    else g[u][i][j] = tmp[i][j];
                    tmp[i][j] = -1e9;
                }
            }
        }

        for(int i = sz[u]; i >= 0; i --){
            for(int j = 1; j <= sz[u]; j ++){
                f[u][i][j] = max(f[u][i][j], f[u][i + 1][j - 1]);
            }
        }

        for(int i = 0; i <= sz[u]; i ++){
            for(int j = 0; j <= sz[u]; j ++){
                f[u][i][j] += j;
            }
        }

        for(int i = 0; i <= sz[u]; i ++){
            for(int j = 0; j <= sz[u]; j ++){
                if(j)g[u][i][j] = max(g[u][i][j - 1], f[u][i][j]);
                else g[u][i][j] = f[u][i][j];
                // g[u][i][j] = max(f[u][i][j], g[u][i][j - 1]);
            }
        }
    }

    int ans = 0;
    for(int i = 0; i <= n; i ++){
        for(int j = 0; j <= n; j ++){
            ans = max(ans, f[1][i][j]);
        }
    }

    printf("%d\n", ans);
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int T;
    scanf("%d", &T);
    while(T --)solve();

    return 0;
}