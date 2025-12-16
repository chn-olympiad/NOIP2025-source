#include<bits/stdc++.h>
#define int long long
#define void inline void
using namespace std;
const int maxn = 45;
int T, n, m, ans, res;
bool chk;
int fa[maxn], a[maxn];
vector<int> v[maxn];
bitset<maxn> f[maxn];
void init()
{
    ans = 0;
    for (int i = 1; i <= n; i++)
    {
        v[i].clear();
    }
}
void dfs(int p)
{
	f[p].reset();
	f[p][a[p]] = 1;
    for (int i : v[p])
    {
        if (i != fa[p])
        {
            dfs(i);
            f[p] |= f[i];
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (!f[p][i])
        {
            res += i;
            return;
        }
    }
}
void ogog(int dep)
{
    if (dep == n + 1)
    {
        res = 0;
        dfs(1);
        chk = 0;
        ans = max(ans, res);
        return;
    }
    for (int i = 0; i < n; i++)
    {
        a[dep] = i;
        ogog(dep + 1);
    }
}
void GOGOGO()
{
    cin >> n >> m;
    init();
    for (int i = 2; i <= n; i++)
    {
        cin >> fa[i];
        v[fa[i]].push_back(i);
    }
    ogog(1);
    cout << ans << '\n';
}
signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    cin >> T;
    while (T--)
    {
        GOGOGO();
    }
	return 0;
}

