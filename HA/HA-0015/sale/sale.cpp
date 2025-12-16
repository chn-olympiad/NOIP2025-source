#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int mod = 998244353;
int fp(ll x, int n) {
	ll r = 1;
	while (n) {
		if (n & 1) (r *= x) %= mod;
		(x *= x) %= mod;
		n >>= 1;
	}
	return r;
}

struct node {
	int v, w, id;
	bool operator<(const node& o) const {
		if (v * o.w != o.v * w) return v * o.w > o.v * w;
		if (v != o.v) return v > o.v;
		return id < o.id;
	}
};

void solve() {
	int n, m;
	cin >> n >> m;
	vector<int> a(n + 10);
	for (int i = 1; i <= n; i++) cin >> a[i];
	if (n <= 10) {
		int ans = 0;
		for (int S = 0; S < (1 << n); S++) {
			vector<node> tmp;
			vector<node> tmp1, tmp2;
			for (int i = 0; i < n; i++) {
				if ((S >> i) & 1) tmp.push_back({a[i + 1], 2, i + 1}), tmp2.push_back({a[i + 1], 2, i + 1});
				else tmp.push_back({a[i + 1], 1, i + 1}), tmp1.push_back({a[i + 1], 1, i + 1});
			}
			sort(tmp.begin(), tmp.end());
			sort(tmp1.begin(), tmp1.end());
			sort(tmp2.begin(), tmp2.end());
			int mm = m;
			ll sum1 = 0, sum2 = 0;
			for (const auto& i : tmp) {
				if (i.w <= mm) {
					mm -= i.w;
					sum1 += i.v;
				} 
			}
			int j = tmp2.size();
			ll tsum = 0;
			int tw = 0;
			for (const auto& i : tmp2) {
				tsum += i.v;
				tw += i.w;
			}
			while (j && tw > m) {
				j--;
				tw -= tmp2[j].w;
				tsum -= tmp2[j].v;
			}
			sum2 = tsum;
			mm = 0;
			ll ttt = 0;
			for (const auto& i : tmp1) {
				ttt += i.v;
				mm += i.w;
				while (j && mm + tw> m) {
					j--;
					tw -= tmp2[j].w;
					tsum -= tmp2[j].v;
				}
				if (mm + tw <= m) sum2 = max(sum2, ttt + tsum);
			}
			if (sum1 == sum2) ans++; 
			
		}
		cout << ans << '\n';
		return;
	}
	if (m == 2 * n - 2) {
		int ans = fp(2, n);
		if (n > 1) {
			vector<pair<int, int>>tmp;
			for (int i = 1; i <= n; i++)  {
				tmp.push_back(make_pair(a[i], i));
			}
			sort(tmp.begin(), tmp.end());
			if (tmp[0].first != tmp[1].first && (node){tmp[0].first, 1, tmp[0].second} < (node){tmp[1].first, 2, tmp[1].second}) {
				ans--;
				ans += mod;
				ans %= mod;
			}
		}
		cout << ans << '\n';
		return;
	}
//	if (m == 2) {
//		
//		return;
//	}
	cout << fp(2, n) << '\n';
}
//constexpr int mod = 998244353, N = 5e3 + 10;
//using ll = long long;

//int C[N][N];
//
//void solve() {
//	int n, m;
//	cin >> n >> m;
//	vector<int> a(n + 10);
//	for (int i = 1; i <= n; i++) cin >> a[i];
//	if (m >= n) {
//		int ans = 0;
//		for (int i = 0; i <= m - n; i++) {
//			(ans += C[n][i]) %= mod;
//		}
//		cout << ans << '\n';
//		return;
//	}
//	sort(a.begin() + 1, a.begin() + 1 + n);
//	reverse(a.begin() + 1, a.begin() + 1 + n);
//	int r = m, l = m;
//	for (int i = m + 1; i <= n; i++) {
//		if (a[i] == a[m]) {
//			r = i;
//		} else break;
//	}
//	for (int i = 1; i <= m; i++) {
//		if (a[i] == a[m]) {
//			l = i;
//			break;
//		}
//	}
//	int ans = 0;
//	for (int i = 0; i <= r - m; i++) {
//		(ans += C[r - l + 1][i]) %= mod;
//	}
//	cout << (ll) ans * fp(2, n - r) % mod << '\n';
//}
//
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
//	for (int i = 0; i < N; i++) C[i][0] = 1;
//	for (int i = 1; i < N; i++) {
//		for (int j = 1; j <= i; j++) {
//			C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
//		}
//	}
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
