#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;

const int N = (int)5e4 + 5;

int T, n, q, hd, tl, ql[N], qr[N], id[N], qt, qa[505];
ll a[N], b[N], v[N], mx[N][35], tmx[35][35], zv[(int)2e4 + 5][505];
ull bans[N];
bool oka = 1, okb = 1;

void work(int cid) {
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		b[i] = b[i - 1] + a[i];
	}
	cin >> q;
	for (int i = 1; i <= q; i++) {
		cin >> ql[i] >> qr[i];
		oka &= ql[i] == qr[i];
		okb &= qr[i] <= 32;
	}
	if (oka) {
		for (int i = 1; i <= q; i++) {
			int L = ql[i];
			for (int j = 1; j + L - 1 <= n; j++) {
				v[j] = b[j + L - 1] - b[j - 1];
			}
			hd = 1, tl = 0;
			int now = 0;
			ull ans = 0;
			for (int j = 1; j <= n; j++) {
				int l = max(j - L + 1, 1), r = min(n - L + 1, j);
				while (hd <= tl && id[hd] < l) {
					hd++;
				}
				for (int k = now + 1; k <= r; k++) {
					while (hd <= tl && v[id[tl]] < v[r]) {
						tl--;
					}
					id[++tl] = k;
				}
				now = r;
				ull res = v[id[hd]];
				ans ^= (ull)j * res;
			}
			cout << ans << '\n';
		}
		return;
	}
	if (okb) {
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= 32; j++) {
				mx[i][j] = -1e12;
			}
		}
		for (int i = 1; i <= n; i++) {
			for (int j = i; j <= min(i + 31, n); j++) {
				for (int k = i; k <= j; k++) {
					mx[k][j - i + 1] = max(mx[k][j - i + 1], b[j] - b[i - 1]);
				}
			}
		}
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= 32; j++) {
				tmx[j][j] = mx[i][j];
			}
			for (int len = 2; len <= 32; len++) {
				for (int j = 1; j + len - 1 <= 32; j++) {
					int k = j + len - 1;
					tmx[j][k] = max(tmx[j][k - 1], tmx[j + 1][k]);
				}
			}
			for (int x = 1; x <= q; x++) {
				bans[x] ^= (ull)i * (ull)tmx[ql[x]][qr[x]];
			}
		}
		for (int i = 1; i <= q; i++) {
			cout << bans[i] << '\n';
		}
		return;
	}
	if (n <= (int)1e4 && q <= 128) {
		for (int i = 1; i <= q; i++) {
			qa[++qt] = ql[i];
			qa[++qt] = qr[i] + 1;
		}
		sort(qa + 1, qa + qt + 1);
		qt = unique(qa + 1, qa + qt + 1) - qa - 1;
		for (int i = 1; i <= q; i++) {
			ql[i] = lower_bound(qa + 1, qa + qt + 1, ql[i]) - qa;
			qr[i] = lower_bound(qa + 1, qa + qt + 1, qr[i] + 1) - qa;
		}
		for (int t = 1; t < qt; t++) {
			for (int j = 1; j <= n; j++) {
				zv[j][t] = -1e12;
			}
			for (int L = qa[t]; L < qa[t + 1]; L++) {
				for (int j = 1; j + L - 1 <= n; j++) {
					v[j] = b[j + L - 1] - b[j - 1];
				}
				hd = 1, tl = 0;
				int now = 0;
				for (int j = 1; j <= n; j++) {
					int l = max(j - L + 1, 1), r = min(n - L + 1, j);
					while (hd <= tl && id[hd] < l) {
						hd++;
					}
					for (int k = now + 1; k <= r; k++) {
						while (hd <= tl && v[id[tl]] < v[r]) {
							tl--;
						}
						id[++tl] = k;
					}
					now = r;
					zv[j][t] = max(zv[j][t], v[id[hd]]);
				}
			}
		}
		for (int i = 1; i <= q; i++) {
			ull ans = 0;
			for (int j = 1; j <= n; j++) {
				ll res = -1e12;
				for (int t = ql[i]; t < qr[i]; t++) {
					res = max(res, zv[j][t]);
				}
				ans ^= (ull)j * (ull)res;
			}
			cout << ans << '\n';
		}
		return;
	}
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	T = 1;
	for (int cid = 1; cid <= T; cid++) {
		work(cid);
	}

	return 0;
}