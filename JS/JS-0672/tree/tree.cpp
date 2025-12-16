#include <iostream>
#include <vector>
#define ll long long
using namespace std;
const int N = 8005;
int T, n, m, p[N], sz[N];
ll a[N];
vector<int> e[N];
void dfs(int u)
{
    ll mx = 0, cnt = 0;
    for (auto v : e[u])
        if (v != p[u])
        {
            if (e[v].size() == 1)
                cnt++;
            else
                mx = max(mx, a[v]);
        }
    a[u] = mx + cnt + 1;
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> T;
    while(T--)
    {
        cin >> n >> m;
        for (int i = 2; i <= n; i++)
            cin >> p[i];
        for (int i = 2; i <= n; i++)
        {
            e[i].push_back(p[i]);
            e[p[i]].push_back(i);
        }
        dfs(1);
        ll sum = 0;
        for (int i = 1; i <= n; i++)
            sum += a[i];
        cout << sum << '\n';
    }
    return 0;
}
