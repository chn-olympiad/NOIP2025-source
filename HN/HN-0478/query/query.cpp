#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
int n, q;
ll a[50005], s[50005];
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	while(q--){
		int l, r;
		cin >> l >> r;
		ll ans = 0;
		for(int i = 1; i <= n; i++){
			ll mx = -100000000000000000;
			for(int j = 1; j <= i; j++){
				for(int k = i; k <= n; k++){
					if(k - j + 1 > r || k - j + 1 < l) continue;
					mx = max(mx, s[k] - s[j - 1]);
				}
			}
			ans ^= i * mx;
		}
		ull an = ans;
		if(an < 0) an += ULONG_LONG_MAX;
		cout << an << '\n';
	}
	return 0;
}
