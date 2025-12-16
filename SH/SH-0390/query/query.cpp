#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const ll N = 5e4 + 10;
ll n, q, a[N];
vector<pair<ll, ll> > op[N];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i ++)
		cin >> a[i], a[i] += a[i - 1];
	cin >> q;
	while (q--) {
		//cerr << q << "\n";
		ll L, R;
		cin >> L >> R;
		if (R <= 32) {
			ull ans = 0;
			for (ll i = 1; i <= n; i ++) {
				ll res = -1e18;
				for (ll len = L; len <= R; len ++) {
					for (ll l = max(1ll, i - len + 1); 
					l <= i && l + len - 1 <= n; l ++) {
						res = max(res, a[l + len - 1] - a[l - 1]);
					}
				}
				//cout << i << " " << res << "\n";
				ans ^= 1ull * i * res;
			}
			cout << ans << "\n";
			continue;
		}
		for (int i = 1; i <= n; i ++)
			op[i].clear();
		for (ll l = 1; l <= n; l ++) {
			for (ll len = L; len <= R && l + len - 1 <= n; len ++) {
				ll r = l + len - 1;
				ll val = a[r] - a[l - 1];
				op[l].push_back({val, 1});
				op[r + 1].push_back({val, -1});
			}
		}
		multiset<ll> st;
		ull ans = 0;
		for (int i = 1; i <= n; i ++) {
			for (auto it: op[i])
				if (it.second == 1)
					st.insert(it.first);
				else
					st.erase(st.find(it.first));
			//cout << "k[" << i << "] = "
			//<< *st.rbegin() << "\n";
			ans ^= 1ull * i * (*st.rbegin());
		}
		cout << ans << "\n";
	}
	return 0;
}
