#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 1e6 + 10;

int n, a[maxn], q;
ll k[maxn], p[maxn];
__int128 mod = 1;

void write(__int128 x) {
	if(x < 10) putchar(x + '0');
	else {
		write(x / 10);
		putchar((x % 10) + '0');
	}
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	for(int i = 1; i <= 64; i ++) mod *= 2;
	cin >> n;
	for(int i = 1; i <= n; i ++) cin >> a[i], p[i] = p[i - 1] + a[i];
	cin >> q;
	while(q --) {
		for(int i = 1; i <= n; i ++) k[i] = -2e9;
		int l, r; cin >> l >> r;
		__int128 ans = 0;
		for(int s = 1; s <= n; s ++) {
			for(int len = l; len <= r; len ++) {
				for(int i = max(s - len + 1, 1); i <= s; i ++) {
					int j = min(n, i + len - 1);
					k[s] = max(k[s], p[j] - p[i - 1]);
				}
			}
			ans ^= ((s * ((k[s] + mod) % mod)) % mod);
		}
		write(ans);
		cout << '\n';
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
