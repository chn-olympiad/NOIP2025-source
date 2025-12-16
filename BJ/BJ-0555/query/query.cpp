#include <bits/stdc++.h>
using namespace std;
typedef __int128 ll;
const int N = 5e4 + 5;
int n, q, a[N];
ll pw, sum[N], mx[N];
void write(ll x) {
	if (x < 0) cout << '-', x = -x;
	if (x >= 10) write(x / 10);
	cout << char((int)(x % 10) + 48);
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n, pw = 1;
	for (int i = 1; i <= 64; i++) pw = pw * 2;
	for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
	cin >> q;
	while (q--) {
		int l, r; cin >> l >> r, memset(mx, -0x3f, sizeof(mx));
		for (int a = 1; a <= n; a++)
			for (int b = a + l - 1; b <= min(n, a + r - 1); b++)
				for (int p = a; p <= b; p++) mx[p] = max(mx[p], sum[b] - sum[a - 1]);
		ll ans = 0;
		for (int i = 1; i <= n; i++) (ans ^= ((ll)i * ((mx[i] % pw + pw) % pw) % pw)) %= pw;
		write(ans), cout << '\n';
	}
	return 0;
}