#include <bits/stdc++.h>
using namespace std;
bool start;
int n , a[10005] , sum[10005] , q , L[1029] , R[1029] , st[50005][37][10];
long long f[50005][37];
bool ed;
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
void write (unsigned long long x) {
	if (x < 0) {
		putchar ('-');
		x = -x;
	}
	if (x > 9) write (x / 10);
	putchar (x % 10 + '0');
}
int main () {
	freopen ("query.in" , "r" , stdin);
	freopen ("query.out" , "w" , stdout);
	n = read ();
	for (int i = 1; i <= n; i++) {
		a[i] = read ();
		sum[i] = sum[i - 1] + a[i];
	}
	q = read ();
	bool flag = 0;
	for (int i = 1; i <= q; i++) {
		L[i] = read () , R[i] = read ();
		if (R[i] > 32) flag = 1;
	}
	if (!flag) {
		for (int i = 1; i <= n; i++) {
			f[i][1] = a[i];
			st[i][1][0] = a[i];
			for (int len = 2; len <= 32; len++) {
				f[i][len] = -5e9;
				for (int l = max (i - len + 1 , 1); l <= i && l + len - 1 <= n; l++) {
					int r = min (n , l + len - 1);
					if (sum[r] - sum[l - 1] > f[i][len]) f[i][len] = sum[r] - sum[l - 1];
				}
				st[i][len][0] = f[i][len];
				//cout << i << " " << len << " " << f[i][len] << "\n";
			}			
			for (int j = 1; j <= 5; j++) {
				for (int k = 1; k <= 32; k++) {
					st[i][k][j] = max (st[i][k][j - 1] , st[i][k + (1 << (j - 1))][j - 1]);
					//if (j <= 2 && k <= 4) cout << i << " " << k << " " << j << " " << st[i][k][j] << "\n";
				}
			}
		}
		for (int i = 1; i <= q; i++) {
			int p = log2 (R[i] - L[i] + 1);
			unsigned long long ans = 0;
			for (int j = 1; j <= n; j++) {
				unsigned long long now = max (st[j][L[i]][p] , st[j][R[i] - (1 << p) + 1][p]);
				now *= (unsigned long long)j;
				ans ^= now;
				//cout << i << " " << j << " " << max (st[j][L[i]][p] , st[j][R[i] - (1 << p) + 1][p]) << "\n";
			}
			write (ans);
			putchar ('\n');
		}
	}
	return 0;
} 
