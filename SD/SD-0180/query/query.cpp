#include <bits/stdc++.h>

using namespace std;

#define int long long
#define ull unsigned long long

const int N = 2e5 + 10;

int n, a[N], q, res[3010][3010], s[N];
vector<pair<int, int>> vec[N];

struct qry {
	int l, r, id;
} z[N];

signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
	cin >> q;
	int L = n, R = 0;
	for (int i = 1; i <= q; i++) {
		int l, r; cin >> l >> r;
		z[i] = { l, r, i };
		L = min(L, l), R = max(R, r); 
	}
	for (int len = L; len <= R; len++) {
		for (int i = 1; i <= n; i++) vec[i].clear();
		for (int i = 1; i + len - 1 <= n; i++) {
			int sum = s[i + len - 1] - s[i - 1];
			vec[i].push_back({sum, 1});
			vec[i + len].push_back({sum, -1});
		}
		multiset<int> st;
		for (int i = 1; i <= n; i++) {
			for (auto v : vec[i]) {
				if (v.second == 1) st.insert(v.first);
				else st.erase(st.find(v.first));
			}
			res[i][len] = *st.rbegin();
		}
	}
	for (int i = 1; i <= q; i++) {
		ull ans = 0;
		for (int k = 1; k <= n; k++) {
			int o = -1e18;
			for (int j = z[i].l; j <= z[i].r; j++)
				o = max(o, res[k][j]);
			ans ^= 1ull * (k * o);
		}
		cout << ans << "\n";
	}
	return 0;
}

