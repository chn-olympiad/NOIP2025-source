#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN = 8010;
int n, m, fa[MAXN];
vector<int> edge[MAXN];
int a[MAXN], b[MAXN];

#define chkmax(a, b) a = max((a), (b))

int dfn[MAXN], dn, sz[MAXN];
ll ans = 0;

void getdfn(int pos) {
	dfn[pos] = ++dn; sz[pos] = 1;
	for (int to : edge[pos]) {
		getdfn(to); sz[pos] += sz[to];
	}
}

inline void calc() {
	for (int i = 1; i <= n; i++) {
		b[dfn[i]] = a[i];
	}
	// for (int i = 1; i <= n; i++) {
	// 	cout << dfn[i] << " " << sz[i] << '\n';
	// } cout << '\n';
	ll sum = 0;
	for (int i = 1; i <= n; i++) {
		set<int> s; s.insert(1e9);
		for (int j = dfn[i]; j < dfn[i] + sz[i]; j++) {
			s.insert(b[j]);
		}
		int lst = -1;
		for (int x : s) {
				// cout << x << '\n';
			if (x > lst + 1) {
				sum += lst + 1;
				break;
			}
			lst = x;
		}
	}
	ans = max(ans, sum);
}
void dfs(int pos) {
	if (pos > n) {
		calc();
		return;
	}
	for (int i = 0; i < n; i++) {
		a[pos] = i;
		dfs(pos + 1);
	}
}

void solve() {
	cin >> n >> m;
	for (int i = 2; i <= n; i++) {
		cin >> fa[i];
		edge[fa[i]].push_back(i);
	}

	getdfn(1);
	dfs(1);

	cout << ans << endl;
}

void init() {
	for (int i = 1; i <= n; i++) {
		edge[i].clear();
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);

	int t; cin >> t;
	while (t--) {
		solve();
		init();
	}

	return 0;
}