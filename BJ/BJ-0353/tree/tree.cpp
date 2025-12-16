#include <bits/stdc++.h>
using namespace std;
#define For(i, x, y) for (int i = x; i <= y; i++)
#define Rof(i, x, y) for (int i = x; i >= y; i--)
typedef long long ll;
typedef pair<int, int> pii;
const int N = 365, M = 55;
int n, m, sz[N], f[N][N][N], g[N][N][N], t[N][N];
vector<int> e[N];

void reset()
{
    For (i, 1, n)
        e[i].clear();
}

void getmax(int &x, int y)
{
    x = max(x, y);
}
void dfs(int u)
{
    sz[u] = 0;
    g[u][0][0] = 0;
    for (auto v : e[u])
    {
        dfs(v);
        For (i, 0, sz[u] + sz[v])
            For (j, 0, sz[u] + sz[v])
                t[i][j] = -0x3f3f3f3f;
        For (i, 0, sz[u])
            For (j, 0, sz[u] - i)
                For (I, 0, sz[v])
                    For (J, 0, sz[v] - I)
                        getmax(t[max(i, I)][j + J], g[u][i][j] + f[v][I][J]);
        sz[u] += sz[v];
        swap(g[u], t);
    }
    memset(f[u], -0x40, sizeof(f[u]));
    For (i, 0, sz[u])
        For (j, 0, sz[u] - i)
            For (J, 0, j)
                For (k, 0, 1)
                {
                    getmax(f[u][i + J + k][j - J + (1 - k)], g[u][i][j] + i + J + k);
                    // if (i + J + k == 2 && j - J + (1 - k) == 0)
                    //     cout << u << ' ' << i << ' ' << j << endl;
                }
    sz[u]++;
}

void solve()
{
    scanf("%d%d", &n, &m);
    reset();
    // m++;
    m = n;
    int u;
    For (i, 2, n)
        scanf("%d", &u), e[u].push_back(i);
    dfs(1);
    // cout << f[2][4][0] << endl;
    // cout << f[3][2][0] << endl;
    // cout << f[1][4][0] << endl;
    int ans = -0x3f3f3f3f;
    For (i, 0, m + 1)
        ans = max(ans, f[1][i][0]);
    printf("%d\n", ans);
}

int main()
{
    // auto t = clock();
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while (T--)
        solve();
    // cerr << 1.0 * (clock() - t) / CLOCKS_PER_SEC << endl;
    return 0;
}