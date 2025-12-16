#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

const int p = 998244353;
int n, m, a[5005];

int jc[10005], inv[10005];
int lst[5005], qwq[5005];

bool cmp(int x, int y) {
	return x > y;
}
int ksm(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = (res * a) % p;
		a = (a * a) % p; b /= 2;
	}
	return res;
} 
void jc_init() {
	jc[0] = 1;
	for (int i = 1; i <= 10000; i++) jc[i] = (jc[i - 1] * i) % p;
	for (int i = 0; i <= 10000; i++) inv[i] = ksm(jc[i], p - 2);
}
int C(int nn, int mm) {
	if (nn < mm || nn < 0 || mm < 0) return 0;//?
	return (jc[nn] * inv[mm] % p * inv[nn - mm] % p);
}
void init() {
	for (int i = 0; i <= (n + 1); i++) lst[i] = qwq[i] = 0;
}

void solve() {
	cin >> n >> m;
	init();
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	sort(a + 1, a + n + 1, cmp);
//	if (m == 1) {
//		
//	}
	a[0] = 1e15;
	a[n + 1] = 0;
	int nnn = n;
	n++;
//	for (int i = 1; i <= n; i++) cerr << a[i] << endl;
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < i; j++) {
			if ((a[j] >= a[i] * 2 && a[j + 1] < a[i] * 2)) {
				if (a[j] == a[i] * 2) qwq[i] = 1;
				lst[i] = j;
				break;
			}
			else if (j == (i - 1) && (i == n)) {
				lst[i] = j + 1;
//				qwq[i] = 1;
			}
		}
	}
//	for (int i = 1; i <= n; i++) {
//		cerr << i << ' ' << lst[i] << endl;
//	}
	int ans = 0;
	for (int l = 1; l <= n; l++) {
		for (int r = l + 1; r <= n; r++) {
			//
			// l + 1 ~ r - 1 w = 2
			// 1 ~ L w = 1 / 2  m -= L
			// m < 0 break
			// L + 1 ~ l - 1 w = 1 / 2
			// xans *= C(L + (l - 1 - (L + 1) + 1), m - 2)
			// r + 1 ~ n w = 1/2  xans *= ksm(2, (n - (r + 1) + 1))
			// if (r == (n + 1)) xans *= 2; ??????
			
//			if (a[r] == a[r - 1]) continue;
//			4
//			if ((a[l + 1] * 2 >= a[l] + a[r]) && (r != n)) continue;
			int L = lst[l], R = min(l - 1, lst[r]), ok = 0;
			//(l,r]
			if (a[l + 1] >= a[r] * 2 && (r - l != 1) && ((a[l + 1] * 2 < a[l] + a[r]) || (r == n))) ok = 1;
			else ok = 0;
			int nowm = m;
			nowm -= L;
			if (nowm < 0) continue;
			if (ok) {
				int xans = C(l - 1, nowm - 2);
				xans = (xans * ksm(2, max(1ll, n - (r + 1) + 1))) % p;
//				if (r == n) xans = (xans * 2) % p;
				ans = (ans + xans) % p;
				
				for (int ll = L + 1; ll <= R; ll++) {
//					if (l == 1 && r == 3) cout << "ll: " << ll << endl;
					int xans = C(max(0ll, l - ll - 1) + L, nowm - 2);
//					if (!ok) xans = (xans * max(0ll, R - (L + qwq[l]) + 1)) % p;
					xans = (xans * ksm(2, max(1ll, n - (r + 1) + 1))) % p;
//					if (r == n) xans = (xans * 2) % p;
					ans = (ans + xans) % p;
				}
			}
			else {
				for (int ll = L + 1; ll <= R; ll++) {
//					if (l == 1 && r == 3) cout << "ll: " << ll << endl;
					int xans = C(max(0ll, l - ll - 1) + L, nowm - 2);
//					if (!ok) xans = (xans * max(0ll, R - (L + qwq[l]) + 1)) % p;
					xans = (xans * ksm(2, max(1ll, n - (r + 1) + 1))) % p;
//					if (r == n) xans = (xans * 2) % p;
					ans = (ans + xans) % p;
				}
			}
//			int nowm = m;
//			nowm -= L;
//			if (nowm < 0) continue;
//			int xans = C((l - 1 - (ok ^ 1)), nowm - 2);
//			if (!ok) xans = (xans * max(0ll, R - (L + qwq[l]) + 1)) % p;
//			xans = (xans * ksm(2, max(1ll, n - (r + 1) + 1))) % p;
//			if (r == n) xans = (xans * 2) % p;
			
//			cerr << l << ' ' << r << ' ' << ok << ' ' << ans << endl;
			
//			ans = (ans + xans) % p;
		}
	}
	ans = (ans * ksm(2, p - 2)) % p;
	cout << ((ksm(2, nnn) - ans) % p + p) % p << endl;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout); 
	std::ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	
	jc_init();
	
	int c_, T;
	cin >> c_ >> T;
	while (T--) {
		solve();
	}
	return 0;
}
/*
0 1
5 5
3 3 4 5 6
*/
