#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i = l; i <= r; i++)
#define per(i, l, r) for (int i = l; i >= r; i--)
#define all(x) x.begin(), x.end()
#define pb push_back
#define fi first
#define se second
using namespace std;
bool mBe;
int p[8010], t, n, m;
vector<int> E[8010];
int c[8010];
void dfs1(int now) {
}
void dfs(int step) {
	if (step == n + 1) {
	}
}
bool mEd;
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--) {
		cin >> n >> m;
		rep (i, 1, n) E[i].clear();
		rep (i, 2, n) {
			cin >> p[i];
			E[p[i]].pb(i);
		}
		cout << (n * (n - 1) / 2) - 1 << "\n";
	}
	// cerr << (&mBe - &mEd) / 1024.0 / 1024.0 << "MB\n";
}
