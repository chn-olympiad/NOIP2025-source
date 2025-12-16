#include <bits/stdc++.h>
using namespace std;
const double END = 1e-3, rate = 0.999;
constexpr int N = 4e3 + 5;
int n, m, fa[N], son[N], siz[N], p[N], cur_p[N], mex[N], dep[N];
vector<int> g[N], buc[N], num[N];
inline int calc(int *p) {
	for (int i = n; i >= 1; i--) {
		buc[i] = vector<int>(n + 1, 0);
		num[i].clear();
		if (g[i].size() == 0) {
			if (rand() % 10)
				p[i] = rand() % 2;
			num[i].emplace_back(p[i]);
			buc[i][p[i]] = 1, mex[i] = (p[i] == 0);
		} else {
			buc[i].swap(buc[son[i]]), num[i].swap(num[son[i]]);
			mex[i] = mex[son[i]];
			for (int j : g[i]) {
				if (j != son[i]) {
					for (int k : num[j])
						num[i].emplace_back(k), buc[i][k] += 1;
					while (buc[i][mex[i]])
						mex[i]++;
				}
			}
			p[i] = mex[i] + rand() % 3;
			num[i].emplace_back(p[i]);
			buc[i][p[i]]++;
			while (buc[i][mex[i]])
				mex[i]++;
		}
	}
	int res = 0;
	for (int i = 1; i <= n; i++)
		res += mex[i];
	// cerr << res << '\n';
	return res;
}
inline int SA(int ini) {
	double T = 1e4;
	for (int i = 1; i <= n; i++)
		cur_p[i] = p[i];
	int res = ini, ret = ini;
	while (T > END) {
		int tmp = calc(cur_p);
		int dt = res - tmp;
		if (exp(-dt / T) > 1.0 * rand() / RAND_MAX) {
			res = tmp;
			for (int i = 1; i <= n; i++) 
				p[i] = cur_p[i];
		}
		ret = max(ret, res);
		T *= rate;
	}
	return ret;
}
inline void solve() {
	clock_t st = clock();
	cin >> n >> m;
	for (int i = 1; i <= n; i++) 
		g[i].clear(), buc[i] = vector<int>(n + 1, 0), num[i].clear();
	for (int i = 2; i <= n; i++)
		cin >> fa[i], g[fa[i]].emplace_back(i), dep[i] = dep[fa[i]] + 1;
	// return;
	for (int i = n; i >= 1; i--) {
		siz[i] = 1, son[i] = 0;
		num[i].clear();
		if (g[i].size() == 0) {
			p[i] = 0, num[i].emplace_back(0);
			buc[i][0] = 1, mex[i] = 1;
		} else {
			for (int j : g[i]) {
				if (siz[j] > siz[son[i]])
					son[i] = j;
				siz[i] += siz[j];
			}
			buc[i].swap(buc[son[i]]), num[i].swap(num[son[i]]);
			mex[i] = mex[son[i]];
			for (int j : g[i]) {
				if (j != son[i]) {
					for (int k : num[j])
						num[i].emplace_back(k), buc[i][k] += 1;
					while (buc[i][mex[i]])
						mex[i]++;
				}
			}
			p[i] = mex[i], buc[i][mex[i]]++, num[i].emplace_back(p[i]);
			while (buc[i][mex[i]])
				mex[i]++;
		}
	}
	int ans = 0;
	for (int i = 1; i <= n; i++) 
		ans += mex[i];
	while (1.0 * (clock() - st) / CLOCKS_PER_SEC < 0.18) {
		ans = max(ans, SA(ans));
	}
	cout << ans << '\n';
}
signed main() {
	srand(time(NULL));
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while (T--)
		solve();
	return 0;
}