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
int a[50010], sum[50010], val[50010], n, q, L, R;
vector<pair<int, int> > mark[50010];
int query(int l, int r) {
	int res = -0x3f3f3f3f;
	rep (i, l, r) {
		res = max(res, sum[i]);
	}
	return res;
}
void modify(int l, int r, int v) {
	mark[l].pb({v, 1});
	mark[r + 1].pb({v, -1});
}
void update() {
	multiset<int> st;
//	rep (i, 1, n) {
//		cout << "{ ";
//		for (auto j:mark[i]) {
//			cout << "[ " << j.fi << " " << j.se << " ] ";
//		}
//		cout << "}\n";
//	}
	rep (i, 1, n) {
		for (auto j:mark[i]) {
			if (j.se == 1) {
				st.insert(j.fi);
			} else if (j.se == -1) {
				auto it = st.find(j.fi);
				st.erase(it);
			}
		}
//		for (auto j:st) {
//			cout << j << " ";
//		}
//		cout << "\n";
		if (st.empty()) continue;
		auto it = st.end();
		it--;
		val[i] = max(val[i], *it);
	}
}
bool mEd;
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	rep (i, 1, n) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	rep (i, 1, q) {
		rep (j, 1, n) {
			mark[j] = {};
			val[j] = -0x3f3f3f3f3f3f3f3f;
		}
		cin >> L >> R;
		rep (j, 1, n - L + 1) {
			int r1 = j + L - 1, r2 = j + R - 1;
			rep (k, r1, r2) {
				modify(j, k, sum[k] - sum[j - 1]);
			}
		}
		update();
		unsigned long long res = 0;
//		cerr << i << endl;
		rep (j, 1, n) {
//			cout << val[j] << " ";
			unsigned long long v = j * val[j];
			res ^= v;
		}
		cout << res << "\n";
//		cout << "\n";
	}
	// cerr << (&mBe - &mEd) / 1024.0 / 1024.0 << "MB\n";
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
