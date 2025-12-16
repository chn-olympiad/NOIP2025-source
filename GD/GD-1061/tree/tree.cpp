#include <bits/stdc++.h>

using namespace std;
using LL = long long;
using cint = const int;
using uint = unsigned int;
using cLL = const long long;

#define N 8005
#define base 137
#define mod 998244353
#define inf 1000000007

const double eps = 1e-9;
const double PI = acos(-1.0);

int n, m;
vector<int> vt[N];

map<vector<int>, LL> dp[N];

vector<int> mg(const vector<int> &a, const vector<int> &b) {
	vector<int> c;
	cint n = a.size() - 1, m = b.size() - 1;
	int p = 0, q = 0;
	for (; p <= n && q <= m; ) {
		if (a[p] < b[q])
			c.emplace_back(a[p++]);
		else
			c.emplace_back(b[q++]);
	}
	while (p <= n) c.emplace_back(a[p++]);
	while (q <= m) c.emplace_back(b[q++]);
	c.erase(unique(c.begin(), c.end()), c.end());
	return c;
}

int mex(const vector<int> &x) {
	int d = -1;
	for (auto i : x)
		if (++d, d != i)
			return d;
	return d + 1;
}

void output(const vector<int> &v) {
	for (auto i : v)
		cout << i << ' ';
	cout << endl;
	return;
}

int sz[N];
void dfs(cint p) {
	sz[p] = 1;
	for (int i = 0; i <= n; ++i)
		dp[p][{i}] = mex({i});
	if (vt[p].empty()) {
		return;
	}
	for (auto i : vt[p]) {
		dfs(i);
		sz[p] += sz[i];
	}
	for (auto i : vt[p]) {
		map<vector<int>, LL> nw;
		for (const auto &s : dp[p]) {
			for (const auto &j : dp[i]) {
				const auto f = mg(s.first, j.first);
				nw[f] = max(nw[f], j.second + s.second + mex(f) - mex(s.first));
			}
		}
		dp[p] = nw;
	}
	return;
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	for (; t--; ) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i)
			vt[i].clear();
		for (int i = 2, p; i <= n; ++i) {
			cin >> p;
			vt[p].emplace_back(i);
		}
		for (int i = 1; i <= n; ++i)
			dp[i].clear();
		dfs(1);
		LL ans = 0;
		for (auto i : dp[1]) {
			ans = max(ans, i.second);
//			output(i.first);
		}
		cout << ans << '\n';
	}
	return 0;
}
/*

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
