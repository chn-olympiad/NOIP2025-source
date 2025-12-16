#include<bits/stdc++.h>
using namespace std;
long long n, q, a[100005], L[100005], R[100005], T, s[3005][3005];
unsigned long long ans, anss;
struct C {
	long long l, r, maxx;
}c[3005][12020];
int js (int l, int r, int id, int idd) {
	c[idd][id].l = l;
	c[idd][id].r = r;
	if (l == r) {
		c[idd][id].maxx = s[idd][l];
		if (l == idd) c[idd][id].maxx = 0;
		return 0;
	}
	int mid = (l + r) >> 1;
	js(l, mid, id << 1, idd);
	js(mid + 1, r, (id << 1) + 1, idd);
	c[idd][id].maxx = max(c[idd][id << 1].maxx, c[idd][(id << 1) + 1].maxx);
	return 0;
}
long long ask (int f, int t, int id, int idd) {
	if (c[idd][id].l > t || c[idd][id].r < f) {
		return -(1ll << 62);
	}
	if (c[idd][id].l >= f && c[idd][id].r <= t) {
		return c[idd][id].maxx;
	}
	return max(ask(f, t, id << 1, idd), ask(f, t, (id << 1) + 1, idd));
}
int main () {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
//	cin >> T;
//	while(T--) {
		cin >> n;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			s[i][i  +1] = 0;
			for (int j = i; j >= 1; j--) {
				s[i][j] = s[i][j + 1] + a[j];
//				if (s[i][j] > s[i][id[i][0][r[i][0]]]) {
//					id[i][0][++r[i][0]] = j;
//				}
			}
			for (int j = i + 1; j <= n; j++) {
				s[i][j] = s[i][j - 1] + a[j];
				if (j == i + 1) s[i][j] = a[j];
			}
//			for (int j = 1; j <= n; j++) {
//				cout << s[i][j] << " ";
//			}
//			cout << "\n";
			js(1, n, 1, i);
		}
		cin >> q;
		for (int i = 1; i <= q; i++) {
			cin >> L[i] >> R[i];
//			if (L[i] == R[i]) {
//				cout << 
//			}
			ans = 0;
			for (int j = 1; j <= n; j++) {
				anss = 0;
				long long ansss = -1ll << 62;
				for (int k = 1; k <= min((long long)j, R[i]); k++) {
					if (L[i] - k + j > n) ;
					else {
					ansss = (long long)(max(ansss, (long long)(s[j][j - k + 1] + ask(max((long long)j, L[i] - k + j), min(n, R[i] - k + j), 1, j))));
//					cout << j << " " << k << " "<< s[j][j - k + 1] << " " << ask(max((long long)j, L[i] - k + j), min(n, R[i] - k + j), 1, j) << "\n";
					}
				}
				ansss*= j;
//				cout << ansss << " ";
				anss = ansss;
//				if (anss < 0) {
//					
//				}
//cout << anss << " ";
				ans ^= anss;
//				cout << ans << " ";
			}
		cout << ans << "\n";
		}
//	}
}
