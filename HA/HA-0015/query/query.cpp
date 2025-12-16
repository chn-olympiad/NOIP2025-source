#include <bits/stdc++.h>
using namespace std;
constexpr int N = 5e4 + 10;
using ull = unsigned long long;
using ll = long long;
ll a[N];
ull ans[N];
inline ll query(int l, int r) {
	return a[r] - a[l - 1];
}
int n, q;
struct node {
	int l, r, id;
	bool operator<(const node& o) const {
		return r < o.r;
	}
};
vector<node> qs[N];
ll tmp[N];
vector<ll> d1[N], d2[N];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) a[i] += a[i - 1];
	cin >> q;
	int l, r;
	for (int i = 1; i <= q; i++) {
		cin >> l >> r;
		qs[l].push_back({l, r, i});
	}
	for (int l = 1; l <= n; l++) {
		sort(qs[l].begin(), qs[l].end());
		int r = l;
		memset(tmp, -0x3f, sizeof tmp);
		for (const auto& j : qs[l]) {
			while (r <= j.r) {
				for (int i = 1; i <= n; i++) d1[i].clear(), d2[i].clear();
				for (int i = 1; i + r <= n + 1; i++) {
					ll sum = query(i, i + r - 1);
					d1[i].push_back(sum);
					d2[i + r].push_back(sum);
				}
				multiset<ll> st;
				for (int i = 1; i <= n; i++) {
					for (const auto& j : d1[i]) st.insert(j);
					for (const auto& j : d2[i]) {
						st.erase(st.lower_bound(j));
					}
					if (st.size()) tmp[i] = max(tmp[i], *(--st.end()));
				}
				r++;
			}
			for (int i = 1; i <= n; i++) {
				ans[j.id] ^= (ull) i * (ull) tmp[i]; 
			}
		}
	}
	for (int i = 1; i <= q; i++) cout << ans[i] << '\n';
	return 0;
} 
