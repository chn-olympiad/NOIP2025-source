#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
int C, t, n, m, ans, a[5005], nxt[5005], c[10005][10005], suf[5005];
int Sum(int x, int y) {
	return (x += y) >= mod ? (x - mod) : x;
}
int fpow(int x, int y) {
	int s = 1;
	while(y) {
		if(y & 1)
			s = 1ll * s * x % mod;
		x = 1ll * x * x % mod, y >>= 1;
	}
	return s;
}
int main() {
	freopen("test.in", "r", stdin);
	freopen("test.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	for(int i = 0; i < 10001; i++) {
		c[i][0] = 1;
		for(int j = 1; j <= i; j++)
			c[i][j] = Sum(c[i - 1][j], c[i - 1][j - 1]);
	}
	cin >> C >> t;
	while(t--) {
		cin >> n >> m, ans = suf[n + 1] = 0;
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		sort(a + 1, a + n + 1, greater<>());
		for(int i = 1, j = 1; i <= n; i++) {
			while(j <= n && a[i] <= a[j])
				j++;
			nxt[i] = j--;
		}
		for(int i = 1; i <= n; i++) {
			int l = nxt[i], r;
			for(r = l; r <= n && a[r] * 2 > a[i]; r++);
			r--;
			for(int x = 0; x < i; x++) {
				int tmp = m - x - i;
				if(tmp > 0)
					ans = (ans + 1ll * c[i - 1][x] * (c[r - i][tmp] + mod - c[l - i - 1][tmp])) % mod;
			}
		}
		for(int i = n; i; i--)
			suf[i] = Sum(suf[i + 1], fpow(2, n - i));
		for(int i = 1; i <= n; i++)
			for(int j = nxt[i]; j <= n && a[j] * 2 > a[i]; j++) {
				int l = nxt[j] - 1, r = n + 1;
				while(l + 1 < r) {
					int mid = l + r >> 1;
					if(a[mid] < a[i] - a[j])
						r = mid;
					else
						l = mid;
				}
				if(m > i)
					ans = (ans + 1ll * c[j - 2][m - i - 1] * suf[r]) % mod;
			}
		cout << (fpow(2, n) + mod - ans) % mod << '\n';
	}
	return 0;
}