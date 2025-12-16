#include<bits/stdc++.h> 
using namespace std;
#define ll unsigned long long
const int maxn = 5e4 + 5;
ll a[maxn];
void coder() {
	ll n;
	cin >> n;
	for (ll i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	int q;
	cin >> q;
	while(q--) {
		ll l, r;
		cin >> l >> r;
		ll ans = 0, res = 0;
		for (ll len = l; len <= r; ++len) {
			for (ll i = 1; i <= n; ++i) {
				ll k = 0;
				ll t = 1;
				ll L = max(t, i - len + 1);
				for (ll j = L; j <= i; ++j) {
					k += a[j] * (j - L + 1);
				}
				ll R = min(n, i + len - 1); 
				for (ll j = i + 1; j <= R; ++j) {
					k += a[j] * (R - j + 1);
				}
				ans += k * i;
			}
			res = max(res, ans);
		}
		
		cout << res << '\n';
	}
}


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	coder();
	
	
	return 0;
}



