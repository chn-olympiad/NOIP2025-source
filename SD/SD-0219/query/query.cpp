#include <bits/stdc++.h>
#define int long long
#define maxn 50050
#define mod 18446744073709551616
using namespace std;
int read() {
	int x = 1, f = 0;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') x = -x;
		ch = getchar();
	}
	while (isdigit(ch)) {
		f = f * 10 + ch - '0';
		ch = getchar();
	}
	return f * x;
}
int n;
int a[maxn], sum[maxn], ans[maxn];
signed main() {
	freopen(".in", "r", stdin);
	freopen(".out", "w", stdout);
	n = read();
	for (int i = 1; i <= n; i++) {
		a[i] = read();
		sum[i] = sum[i - 1] + a[i];
	}
	int q = read();
	while (q --) {
		if (n <= 1000 && q == 1) {
			int ans = -1e18;
			for (int l = 1; l <= n; l++) {
				for (int r = l; r <= n; r ++) {
					ans = max(ans, sum[r] - sum[l - 1]);
				}
			}
			int res = 0;
			for (int i = 1; i <= n; i++) {
				__int128 l = i * ans[k] % mod;
				int ll = l;
				res ^= l;
			}
			cout << res << endl;
		}
	}
	return 0;
}

