#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=130,INF=1e15;
int n,m;
vector<int> p[MAXN];
int dp[MAXN][MAXN][MAXN],f[MAXN][MAXN],siz[MAXN];
void dfs(int x) {
    dp[x][0][1]=0;
    siz[x]=1;
    for (int v : p[x]) {
        dfs(v);
        siz[x]+=siz[v];
        for (int i=0; i<=siz[x]; i++) {
            for (int j=0; j<=siz[x]; j++) {
                f[i][j]=-INF;
            }
        }
        for (int i=0; i<=siz[x]; i++) {
            for (int j=0; j<=siz[x]; j++) {
                for (int o=0; o<=siz[v]; o++) {
                    for (int u=0; u<=siz[v]; u++) {
                        f[max(o,i)][j+u]=max(f[max(o,i)][j+u],dp[x][i][j]+dp[v][o][u]);
                    }
                }
            }
        }
        for (int i=0; i<=siz[x]; i++) {
            for (int j=0; j<=siz[x]; j++) {
                dp[x][i][j]=f[i][j];
            }
        }
    }
    for (int i=0; i<=siz[x]; i++) {
        for (int j=0; j<=siz[x]; j++) {
            f[i][j]=dp[x][i][j];
        }
    }
    for (int i=0; i<=siz[x]; i++) {
        for (int j=0; j<=siz[x]; j++) {
            for (int p=0; p<=j; p++) {
                dp[x][i+p][j-p]=max(dp[x][i+p][j-p],f[i][j]);
            }
        }
    }
    for (int i=0; i<=siz[x]; i++) {
        for (int j=0; j<=siz[x]; j++) {
            dp[x][i][j]+=i;
        }
    }
}
void solve() {
    cin >> n >> m;
    for (int i=1; i<=n; i++) {
        p[i].clear();
        for (int j=0; j<=n; j++) {
            for (int k=0; k<=n; k++) {
                dp[i][j][k]=-INF;
            }
        }
    }
    for (int i=2,fa; i<=n; i++) {
        cin >> fa;
        p[fa].push_back(i);
    }

    dfs(1);
    int ans=0;
    for (int i=0; i<=siz[1]; i++) {
        ans=max(ans,dp[1][i][0]);
    }
    cout << ans << "\n";
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("tree.in" ,"r",stdin);
    freopen("tree.out" ,"w",stdout);
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
/*
1
13 12
1 2 2 2 3 5 4 4 3 4 3 4
*/
