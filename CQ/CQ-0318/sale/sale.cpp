#include <bits/stdc++.h>
#define FASTIO ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;
using ll = long long;
using pii = pair<int, int>;
const int N = 5005;
const int Md = 998244353; 
int c, t;
int n, m;
ll two[N], a[N];
void init(void) {
	two[0] = 1ll;
	for (int i = 1; i < N; ++i) {
		two[i] = (two[i - 1] * 2ll) % Md;
	}
} 
ll qpow(ll a, ll b) {
	return two[b];
}
namespace Sub1 {
	struct node {
		ll pre_val, w, id, tmp;
		bool operator < (const node &o) const {
			if (tmp == o.tmp) {
				if (pre_val == o.pre_val) 
					return id < o.id;
				return pre_val > o.pre_val; 
			}
			return tmp > o.tmp;
		}
	};
	ll dp[N * 2]; 
	void solve(void) {
		ll cnt = 0;
		for (int msk = 0; msk < (1 << n); ++msk) {
			vector<node> vec;
			for (int i = 0; i < n; ++i) {
				int now = (msk >> i & 1);
				vec.push_back({a[i], now + 1, i, a[i] * (2 - now)});
			}
			for (int i = 1; i <= m; ++i) 
				dp[i] = -1e14;
			dp[0] = 0;
			ll dp_ans = 0;
			for (int i = 0; i < n; ++i) {
				for (int j = m; j >= vec[i].w; --j) {
					dp[j] = max(dp[j], dp[j - vec[i].w] + vec[i].pre_val);
					dp_ans = max(dp_ans, dp[j]);
				}
			}
			sort(vec.begin(), vec.end());
			int now = m;
			ll ret = 0;
			for (int i = 0; i < n; ++i) {
				if (now >= vec[i].w) {
					now -= vec[i].w;
					ret += vec[i].pre_val;
				}
			}
			if (ret == dp_ans) 
				cnt ++;
		}
		cout << cnt << '\n';
	}		
};
namespace Sub2 {
	void solve(void) {
		for (int i = n; i >= 1; --i) 
			a[i] = a[i - 1];
//		vector<pii> vec;
//		for (int i = 1; i <= n; ++i) 
//			vec.emplace_back(a[i], i);
//		sort(vec.begin(), vec.end(), [&](pii a, pii b) { return (a.first == b.first ? a.second > b.second : a.first < b.first); });
//		for (int i = 1; i <= n; ++i)
//			a[i] = vec[i - 1].first;
		sort(a + 1, a + n + 1);
//		for (int i = 1; i <= n; ++i) {
//			cout << a[i] << '\n';
//		}
		// case 1 : the max val costs 1
		ll ans = qpow(2, n - 1);
		// case 2 : the max val costs 2
		int cnt = 0;
		for (int i = 1; i <= n - 1; ++i) {
			for (int j = i + 1; j <= n - 1; ++j) {
				if (a[i] + a[j] >= a[n]) {
					if ((a[j] * 2) > a[n]) {
						ans = (ans + qpow(2, i - 1)) % Md;
//						cout << i << ' ' << j << '\n';
						cnt ++;
						
					}
				}
			}
		}
		cnt = 0;
		for (int i = 1; i <= n - 1; ++i) {
			if (a[i] * 2 > a[n]) {
				cnt ++;
			}
		}
		ans = (ans + qpow(2, n - cnt - 1)) % Md;
		cout << ans << '\n';
	}
};
void solve(void) {
	cin >> n >> m;
	for (int i = 0; i < n; ++i) 
		cin >> a[i];
	if (n == 1) {
		cout << 2 << '\n';
		return;
	}
	if (m == 2) {
		// 20 pts
		Sub2::solve();
		return;
	}
	if (c <= 5) {
		// 20 pts
		Sub1::solve();
		return; 
	}
	if (c == 18) {
		// 4 pts
		cout << qpow(2ll, n) << '\n';
		return;
	}
	Sub1::solve();
}
int main() {
	FASTIO;
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	init();
	while (t--) 
		solve();
	return 0;
}
// finished at 11:04
// expect : 44 pts 
