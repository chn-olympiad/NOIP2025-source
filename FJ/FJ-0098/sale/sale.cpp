#include<bits/stdc++.h>
using namespace std;
long long c, t, n, m, a[5005], f[5005][10086], w[5005], ans, p = 998244353, s[5005];
struct B {
	int num, id;
} b[5005];
int cmp (B aa, B bb) {
	if (aa.num == bb.num) return a[aa.id] > a[bb.id];
	return aa.num > bb.num;
}
int ck () {
	long long anss = 0, mm = m;
	for (int i = 1; i <= n; i++) {
		b[i].num = a[i] * 2 / w[i];
		b[i].id = i;
//		cout << w[i] << " ";
	}
//	cout << "\n";
	sort(b + 1, b + 1 + n, cmp);
	for (int i = 1; i <= n; i++) {
		if (mm >= w[b[i].id]) mm-= w[b[i].id], anss += a[b[i].id];
	}
//	cout << anss << "\n";
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n * 2; j++) {
			if (j >= w[i])
				f[i][j] = max(f[i - 1][j], f[i - 1][j - w[i]] + a[i]);
			else f[i][j] = f[i - 1][j];
		}
	}
//	cout << f[n][m] << "\n";
//	if (anss > f[n][m]) cout << "FFF";
	if (anss == f[n][m]) ans++;
	return 0;
}
int dfs (int x, int y) {
	if (x > n) {
		ck();
		return 0;
	}
	w[x] = 1;
	dfs (x + 1, y);
	w[x] = 2;
	dfs (x + 1, y);
	return 0;
}
long long ksm (long long x, long long y) {
	long long out =1;
	while(y) {
		if (y & 1) {
			out *= x;
			out %= p;
		}
		x *= x;
		x %= p;
		y >>= 1;
	}
	return out;
}
int cmpp (int aa, int bb) {
	return aa > bb;
}
int ef (int x, int y) {
	int l = y, r = n + 1, mid;
	while(l < r) {
		mid = (l + r) >> 1;
		if (a[mid] < x) r = mid;
		else l = mid + 1;
	}
	if (l > n) l = n, ans--;
	
	return l;
}
int solve2 () {
	sort(a + 1, a + 1 + n, cmpp);
	a[n + 1] =0 ;
//	cout << a[1] << " ";
	for (int i = 2; i < n; i++) {
		if (a[1] >= a[i] * 2) break;
		ans += s[n - ef(a[1] - a[i], i + 1)] + 1;
		ans %= p;
	}
	return 0;
}
int solve () {
	sort (a + 1, a + 1 + n);
	int t = n + 1;
	for (int i = 1; i <= n; i++) {
		if (a[i] >= a[1] * 2) {
		t = i;
			break;
		}
	}
	t--;
		ans += ksm(2, n - t);
		ans += ksm(2, n - 1);
		ans %= p;
		return 0;
}
int main () {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	for (int i = 0; i <= 5001; i++) {
		if (s > 0) s[i] = s[i - 1];
		s[i] += ksm(2, i);
		s[i] %= p;
	}
//	cout << 1;
	while(t--) {
		scanf("%lld %lld", &n, &m);
		ans = 0;
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &a[i]);
		}
		if (c >= 1 && c <= 5) {
			dfs(1, 0);
			cout << ans << "\n";
		}
		if ((c >= 7 && c <= 9) || (c >= 14 && c <= 15)) {
			solve2 ();
			cout << ((ksm(2, n) - ans) + p) % p << "\n";
		}
		if (c == 16) {
			solve();
			cout << ans << "\n";
		}
		if (c == 18) {
			cout << ksm(2, n) << "\n";
		}
	}
}
/*
0 1
20 2
387898093 303207301 237306836 387898093 227471226 303207301 203967393 236808433 208224038 260175360 345421416 224573309 308942665 208224038 394396245 85246056 449146618 376245231 225408014 19247188


16 4
34 67
1 9 9 8 2 4 4 3 2 2 2 2 2 2  2 2 2 2 2 2 2 2 2 2 2 2 2 2 2 2 2 2 2 2
8 15
1 1 4 5 1 4 1 9
8 15
2 3 5 7 11 13 17 19
8 15
1 6 1 6 1 6 1 6

1 1
8 6
1 1 1 1 1 1 1 1
*/
