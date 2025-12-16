#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define i128 __int128
#define pii pair<int, int>
#define pll pair<ll, ll>
#define all(x) (x).begin(), (x).end()
bool be;
constexpr int N = 8005;
int n, m, p[N], d[N], ans;
set<int>se[N];
void dfs(int u)
{
	if (u > n) {
		int sum = 0;
		bool ok = 0;
		for (int i = 1; i <= n; ++i) {
			if (d[i]) {
				ok = 1;
			}
		}
		if (!ok) return;
		for (int i = 1; i <= n; ++i) se[i].clear();
		for (int i = n; i >= 1; --i) {
			se[i].emplace(d[i]);
			int mex = 0;
			while (se[i].find(mex) != se[i].end()) ++mex;
			sum += mex;
			if (i != 1) {
				for (int x : se[i]) {
					se[p[i]].emplace(x);
				}
			}
		}
		ans = max(ans, sum);
		return;
	}
	for (int i = 0; i < n; ++i) {
		d[u] = i;
		dfs(u + 1);
	}
}
bool en;
int main()
{
	freopen("tree.in", "r", stdin);
#ifdef xu
	cerr << (&be - &en) / 1024.0 / 1024 << " MB\n-----------------" << endl;
#else
	freopen("tree.out", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 2; i <= n; ++i) cin >> p[i];
		ans = 0;
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}