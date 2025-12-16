#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
ll cc, T, n, a[5002], m, w[5002], p[5002], ans, c1[5002], c2[5002], pw[5002];
bool cmp(ll x, ll y) {
	return (a[x] * 2 / w[x] > a[y] * 2 / w[y] || (a[x] * 2 / w[x] == a[y] * 2 / w[y] && (a[x] > a[y])));
}
bool cmb(ll x, ll y) {
	return x > y;
}
void dfs(ll c) {
	if (c > n) {
		for (ll i = 1; i <= n; i ++ ) p[i] = i;
		sort(p + 1, p + n + 1, cmp);
		ll s = m, ans1 = 0, ans2 = 0, l1 = 0, l2 = 0;
		for (ll i = 1; i <= n && s >= 0; i ++ ) if (s >= w[p[i]]) s -= w[p[i]], ans1 += a[p[i]];
		for (ll i = 1; i <= n; i ++ )
			if (w[i] == 1) c1[++ l1] = a[i];
			else  c2[++ l2] = a[i];
		sort(c1 + 1, c1 + l1 + 1, cmb);
		sort(c2 + 1, c2 + l2 + 1, cmb);
		for (ll i = 1; i <= l1; i ++ ) c1[i] += c1[i - 1];
		for (ll i = 1; i <= l2; i ++ ) c2[i] += c2[i - 1];
		for (ll i = 0; i <= l1; i ++ ) if (i <= m) ans2 = max(ans2, c1[i] + c2[min(l2, (m - i) / 2)]);
		ans += (ans1 == ans2);
		//for (ll i = 1; i <= n; i ++ ) cout << w[i] << " ";
		//cout << ":\n" << ans1 << " " << ans2 << "\n";
		return;
	} 
	w[c] = 1;
	dfs(c + 1);
	w[c] = 2;
	dfs(c + 1); 
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out","w",stdout);
	pw[0] = 1;
	for (ll i = 1; i <= 5000; i ++ ) pw[i] = pw[i - 1] * 2 % mod; 
	cin >> cc >> T;
	while (T -- ) {
		cin >> n >> m;
		for (ll i = 1; i <= n; i ++ ) cin >> a[i];
		if (cc <= 5) {
			ans = 0;
			dfs(1);
			cout << ans << "\n";
		}
		else if (m == 2) {
			ans = 0;
			sort(a + 1, a + n + 1, cmb);
			for (ll i = 1; i <= n; i ++ ) {
				if (a[1] / 2 >= a[i]) continue;
				for (ll j = i + 1; j <= n && a[j] + a[i] >= a[1]; j ++ ) ans = (ans + pw[n - j]) % mod;
			}
			ll p = 1;
			while (p <= n && a[p] > a[1] / 2) p ++; p --;
			ans = (ans + pw[n - p] + (a[1] >= (a[2] + 1) / 2)) % mod;
			cout << ans << "\n";
		}
	}
}
