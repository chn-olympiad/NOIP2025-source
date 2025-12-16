#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll inf = 0x3f3f3f3f3f3f3f3f;

vector<int> g[8005];
int dep[8005];
vector<ll> f[4005][365];

void work()
{
    int n, m; cin >> n >> m;
    for (int i = 1; i <= n; i++) g[i].clear();
    for (int i = 2; i <= n; i++)
    {
        int x; cin >> x;
        dep[i] = dep[x] + 1, g[x].emplace_back(i);
    }
    for (int i = n; i; i--)
    {
        for (int j = 0; j <= dep[i]; j++) f[i][j].resize(dep[i] + 1);
        if (!g[i].size())
        {
            for (int j = 0; j <= dep[i]; j++)
                for (int k = 0; k <= dep[i]; k++) f[i][j][k] = max(j + 1, k);
            continue;
        }
        for (int j = 0; j <= dep[i]; j++)
            for (int k = 0; k <= dep[i]; k++)
            {
                f[i][j][k] = -inf; ll sum = 0;
                for (int v : g[i]) sum += f[v][0][max(j + 1, k)];
                for (int v : g[i]) f[i][j][k] = max(f[i][j][k], f[v][j + 1][k] + sum - f[v][0][max(j + 1, k)] + max(j + 1, k));
            }
    }
    cout << f[1][0][0] << "\n";
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0);

    int T; cin >> T;
    while (T--) work();
    return 0;
}