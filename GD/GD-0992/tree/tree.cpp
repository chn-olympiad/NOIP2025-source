#include <bits/stdc++.h>
#define endl '\n'

using namespace std;

typedef long long ll;

const int N = 1e5 + 5;

int n, m;
int a[N];
int ans;
vector<int> G[N];

pair<int, int> check(int u) {
	int res = 0, mex = 0;
	for (auto v : G[u]) {
		pair<int, int> get = check(v);
//		printf("{%d, %d}\n", u, v);
		mex = max(mex, get.second);
		res += get.first;
	}
	if (a[u] == mex) mex ++;
	res += mex;
	printf("u = %d, a[u] = %d, res = %d, mex = %d\n", u, a[u], res, mex);
	return make_pair(res, mex);
}

void solve(int now) {
	if (now == n) {
		for (int i = 1; i <= n; i ++) cout << a[i] << ' ';
		cout << endl;
		ans = max(ans, check(1).first);
		cout << endl;
		return;
	}
	for (int i = 0; i <= m + 1; i ++) {
		a[now + 1] = i;
		solve(now + 1);
	}
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
//	ios::sync_with_stdio(0), cin.tie(0);
	int T; cin >> T;
	while (T --) {
		cin >> n >> m;
		for (int i = 2; i <= n; i ++) {
			int fa; cin >> fa; G[fa].push_back(i);
		}
		solve(0);
		cout << ans << endl;
		ans = 0;
		for (int i = 1; i <= n; i ++) G[i].clear();
	}
	return 0;
}

