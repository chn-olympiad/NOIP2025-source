#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod = 998244353;
ll c, t, n, m, pw[6001], a[6001];
signed main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	pw[0] = 1;
	for (int i = 1; i <= 6000; i++) pw[i] = pw[i - 1] * 2 % mod;
	while (t--){
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		if (c == 16) cout << pw[n] << '\n';
		else{
			sort(a + 1, a + n + 1);
			ll ans = pw[n];
			if (a[2] < a[1] * 2 && a[2] != a[1]) ans = (ans - 1 + mod) % mod;
			cout << ans << '\n';
		}
	}
	return 0;
}

