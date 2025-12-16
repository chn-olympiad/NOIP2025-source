#include <bits/stdc++.h>
#define int long long
using namespace std;
using ull = unsigned long long;
const int inf = 0x3f3f3f3f3f3f3f3f;
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	cin >> n;
	vector<int> a(n + 1), b(n + 1);
	for (int i = 1; i <= n; ++i) cin >> a[i], b[i] = b[i - 1] + a[i];
	int q;
	cin >> q;
	ull ret = 0;
	vector<ull> k(n + 1), cnt(n + 1);
	for (int id = 1; id <= q; ++id) {
		int L, R;
		cin >> L >> R;
//		cerr << L <<  " " << R << "\n";
		int ans = -inf;
		for (int l = L, r = L; l <= R && r <= R; ++l) {
			
		}
//		cerr << ans << "\n";
		ret = ret ^ (1ull * ans * id);
		cout << ret << "\n";
	}
	return 0;
}
