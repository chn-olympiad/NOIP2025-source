#include <bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f3f
#define bit(n, i) (((n) >> (i)) & 1)
using namespace std;
typedef long long LL;

int t;
int n, m;
vector<int> tree[8003];
int w[21];
LL dfs(int u)
{
    LL ans = 0;
	for (auto v : tree[u])
	{
		ans += dfs(v);
		w[u] |= w[v];
	}
    int x = 0;
    while (bit(w[u], x)) x++;
    ans += x;
    return ans;
}
int main()
{
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++) tree[i].clear();
		for (int i = 2; i <= n; i++)
		{
			int p;
			cin >> p;
			tree[p].push_back(i);
		}
		int k = 1;
		for (int i = 1; i <= n; i++) k *= n;
		LL ans = 0;
        for (int i = 0; i <= k; i++)
        {
            int nk = i;
            for (int j = 1; j <= n; j++, nk /= n)
            {
                w[j] = 1 << (nk % n);
            }
            ans = max(ans, dfs(1));
        }
		cout << ans << "\n";
	}
	return 0;
}
