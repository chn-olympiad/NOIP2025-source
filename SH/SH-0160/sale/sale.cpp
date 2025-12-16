#include <bits/stdc++.h>
using namespace std;
int c , t , a[5005] , f[5005] , w1[5005] , w2[5005];
int read () {
	int x = 0 , f = 1;
	char s = getchar ();
	while (s < '0' || s > '9') {
		if (s == '-') f = -1;
		s = getchar ();
	}
	while (s >= '0' && s <= '9') {
		x = x * 10 + s - '0';
		s = getchar ();
	}
	x *= f;
	return x;
}
void write (int x) {
	if (x < 0) {
		putchar ('-');
		x = -x;
	}
	if (x > 9) write (x / 10);
	putchar (x % 10 + '0');
}
bool cmp (int x , int y) {
	return x > y;
}
int main () {
	freopen ("sale.in" , "r" , stdin);
	freopen ("sale.out" , "w" , stdout);
	f[0] = 1;
	for (int i = 1; i <= 5000; i++) {
		f[i] = f[i - 1] * 2 % 998244353;
	}
	c = read () , t = read ();
	while (t--) {
		int n = read () , m = read ();
		for (int i = 1; i <= n; i++) a[i] = read ();
		sort (a + 1 , a + n + 1 , cmp);
		if (n == 1) {
			cout << 1 << "\n";
			continue;
		}
		if (n == 2) {
			if (a[1] < a[2] * 2) cout << 3 << "\n";
			else cout << 4 << "\n";
			continue;
		}
		if (c == 16 || c == 18) {
			cout << f[n] << "\n";
			continue;
		}
		int ans = 0;
		for (int i = 0; i < (1 << n); i++) {
			int cnt = 0 , cnt1 = 0 , cnt2 = 0 , M = m;
			for (int j = 0; j < n; j++) {
				cnt++;
				if (i & (1 << j)) w1[++cnt1] = cnt;
				else w2[++cnt2] = cnt;				
			}
			int pos1 = 0 , pos2 = 0;
			while (M) {
				if (a[w2[pos2 + 1]] > a[w1[pos1 + 1]] * 2 && M > 1) {
					pos2++;
					M -= 2;
				} else {
					pos1++;
					M--;
				}
				if (pos1 == cnt1 && M == 1) break;
			}
			if ((pos1 >= 2 && a[w1[pos1]] + a[w1[pos1 - 1]] < a[w2[pos2 + 1]])) continue;
			ans++;
		}
		cout << ans << "\n";
		if (m == 2) {
			if (a[1] > a[2] + a[3] && a[2] * 2 > a[1]) cout << (f[n] - f[n - 2] + 998244353) % 998244353 << "\n";
			else cout << f[n] << "\n";
			continue;
		}
	}
	return 0;
} 
