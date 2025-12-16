#include <bits/stdc++.h>
#define ll long long
#define inf 2147483647 //9223372036854775807
using namespace std;

inline ll rd() {
	ll x = 0, f = 1; char ch = getchar();
	while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
	while(ch >= '0' && ch <= '9') x = x * 10 + ch - 48, ch = getchar();
	return x * f;
}

ll a[100005], b[100005], c[100005], d[100005];

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ll n = rd(), m = rd(), ans = 0;
	for(ll i = 1; i <= n; i++) a[i] = rd(), b[i] = rd(), c[i] = a[i] + b[i];
	sort(c + 1, c + n + 1), sort(a + 1, a + n + 1);
	for(ll i = 1; i <= n; i++) d[i] = d[i - 1] + a[i];
	for(ll i = 0; i <= n; i++) if(m >= d[i]) 
		ans = max(ans, i + (m - d[i]) / c[1] * 2);
	cout << ans;
	return 0;
}
/*

*/

