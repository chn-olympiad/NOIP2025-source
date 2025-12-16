#include <bits/stdc++.h>

#define fin(s) freopen(s".in", "r", stdin)
#define fout(s) freopen(s".out", "w", stdout)

using i64 = long long;
using namespace std;

template<typename T>
void read(T &x) {
    char ch = getchar();
    T f = 1;
    while (!isdigit(ch)) {
        f -= (ch == '-') << 1;
        ch = getchar();
    }
    while (isdigit(ch)) {
        x = (x << 1) + (x << 3) + (ch & 15);
        ch = getchar();
    }
    x *= f;
}
template<typename T, typename ...L>
void read(T &x, L &...y) {
    read(x);
    read(y...);
}

constexpr int inf = 1E9 + 7;

constexpr int N = 4E3 + 5;

int n, m, siz[N];
vector<int> adj[N];

namespace M2 {

constexpr int M = 10;

int dp[M][N][M], ndp[N][M];

void dfs(int x, int dep) {
    for (int i = 0; i <= n; ++i) {
        for (int j = 0; j <= m; ++j) {
            dp[dep][i][j] = -inf;
        }
    }
    dp[dep][0][1] = 0;
    siz[x] = 1;
    for (auto y : adj[x]) {
        dfs(y, dep + 1);
        for (int i = 0; i <= siz[x] + siz[y]; ++i) {
            for (int j = 0; j <= min(m, siz[x] + siz[y]); ++j) {
                ndp[i][j] = -inf;
            }
        }
        for (int i = 1; i <= siz[x]; ++i) {
            for (int j = 0; j <= siz[y] && i + j <= m; ++j) {
                int cur = -inf;
                for (int b = 0; b <= siz[y]; ++b) {
                    if (b <= siz[x]) {
                        cur = max(cur, dp[dep][b][i]);
                    }
                    ndp[b][i + j] = max(ndp[b][i + j], cur + dp[dep + 1][b][j]);
                }
                cur = -inf;
                for (int a = 0; a <= siz[x]; ++a) {
                    if (a <= siz[y]) {
                        cur = max(cur, dp[dep + 1][a][j]);
                    }
                    ndp[a][i + j] = max(ndp[a][i + j], dp[dep][a][i] + cur);
                }
            }
        }
        siz[x] += siz[y];
        for (int i = 0; i <= siz[x]; ++i) {
            for (int j = 0; j <= min(m, siz[x]); ++j) {
                dp[dep][i][j] = ndp[i][j];
            }
        }
        for (int i = 0; i <= siz[x]; ++i) {
            for (int j = 1; j <= min(m, siz[x]); ++j) {
                dp[dep][i + 1][j - 1] = max(dp[dep][i + 1][j - 1], dp[dep][i][j]);
            }
        }
    }

    for (int i = 0; i <= siz[x]; ++i) {
        for (int j = 1; j <= min(m, siz[x]); ++j) {
            dp[dep][i + 1][j - 1] = max(dp[dep][i + 1][j - 1], dp[dep][i][j]);
        }
    }
    for (int i = 0; i <= siz[x]; ++i) {
        for (int j = 0; j <= min(m, siz[x]); ++j) {
            dp[dep][i][j] += i;
        }
    }
}
}

namespace BF {

constexpr int T = 365;
int dp[T][T][T], ndp[T][T];

void dfs(int x) {
    for (int i = 0; i <= n; ++i) {
        for (int j = 0; j <= n; ++j) {
            dp[x][i][j] = -inf;
        }
    }
    dp[x][0][1] = 0;
    siz[x] = 1;
    for (auto y : adj[x]) {
        dfs(y);
        for (int i = 0; i <= siz[x] + siz[y]; ++i) {
            for (int j = 0; j <= siz[x] + siz[y]; ++j) {
                ndp[i][j] = -inf;
            }
        }
        for (int i = 1; i <= siz[x]; ++i) {
            for (int j = 0; j <= siz[y]; ++j) {
                int cur = -inf;
                for (int b = 0; b <= siz[y]; ++b) {
                    if (b <= siz[x]) {
                        cur = max(cur, dp[x][b][i]);
                    }
                    ndp[b][i + j] = max(ndp[b][i + j], cur + dp[y][b][j]);
                }
                cur = -inf;
                for (int a = 0; a <= siz[x]; ++a) {
                    if (a <= siz[y]) {
                        cur = max(cur, dp[y][a][j]);
                    }
                    ndp[a][i + j] = max(ndp[a][i + j], dp[x][a][i] + cur);
                }
            }
        }
        siz[x] += siz[y];
        for (int i = 0; i <= siz[x]; ++i) {
            for (int j = 0; j <= siz[x]; ++j) {
                dp[x][i][j] = ndp[i][j];
            }
        }
    }

    for (int i = 0; i <= siz[x]; ++i) {
        for (int j = 1; j <= siz[x]; ++j) {
            dp[x][i + 1][j - 1] = max(dp[x][i + 1][j - 1], dp[x][i][j]);
        }
    }
    for (int i = 0; i <= siz[x]; ++i) {
        for (int j = 0; j <= siz[x]; ++j) {
            dp[x][i][j] += i;
        }
    }
}

}

namespace Luangao {

int dp[N][N];
int ndp[N];

void dfs(int x) {
    for (int i = 0; i <= n; ++i) {
        dp[x][i] = -inf;
    }
    dp[x][1] = 0;
    siz[x] = 1;
    for (auto y : adj[x]) {
        dfs(y);
        siz[x] += siz[y];
    }
    for (auto y : adj[x]) {
        for (int i = 0; i <= siz[y]; ++i) {
            dp[x][i + siz[x] - siz[y]] = max(dp[x][i + siz[x] - siz[y]], dp[y][i]);
        }
    }
    for (auto y : adj[x]) {
        int res = 0;
        for (int i = 0; i <= siz[y]; ++i) {
            res = max(res, dp[y][i]);
        }
        for (int i = siz[y]; i <= siz[x]; ++i) {
            dp[x][i] = max(dp[x][i], dp[x][i + siz[y]] + res);
        }
    }
    for (int i = 0; i <= siz[x]; ++i) {
        dp[x][i] += i;
    }
}

}

void solve() {
    cin >> n >> m;

    for (int i = 1; i <= n; ++i) {
        adj[i].clear();
    }
    for (int i = 2; i <= n; ++i) {
        int f;
        cin >> f;
        adj[f].push_back(i);
    }

    // Luangao::dfs(1);

    if (n <= 360) {
        BF::dfs(1);
    } else if (m <= 2) {
        M2::dfs(1, 0);
    } else {
        Luangao::dfs(1);
    }

    int ans = -inf;
    for (int mex = 0; mex <= n; ++mex) {
        if (n <= 360) {
            ans = max(ans, BF::dp[1][mex][0]);
        } else if (m <= 2) {
            ans = max(ans, M2::dp[0][mex][0]);
        } else {
            ans = max(ans, Luangao::dp[1][mex]);
        }
        // ans = max(ans, Luangao::dp[1][mex]);
    }
    cout << ans << "\n";
}

int main() {
    fin("tree");
    fout("tree");

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    cerr << "used : " << setprecision(3) << fixed << 1.0 * clock() / CLOCKS_PER_SEC << "\n";

    return 0;
}