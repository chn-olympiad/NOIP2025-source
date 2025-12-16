#include <bits/stdc++.h>
using namespace std;

const int MOD = 998244353;
int C, t, n, m;
long long tw[5010], a[5010], b[5010], c[5010];
struct Node {
	long long num;
	int id, w;
	double val;
	bool operator < (const Node& z)const {
		if (val == z.val) {
			if (num == z.num) {
				return id > z.id;
			} else {
				return num < z.num;
			}
		} else {
			return val < z.val;
		}
	}
} e[5010];

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	tw[0] = 1;
	for (int i = 1; i <= 5000; i++) {
		tw[i] = tw[i-1] * 2 % MOD;
	}
	cin >> C >> t;
	while (t--) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &a[i]);
		}
		if (n <= 20) {
			long long ans = 0;
			int t = (1 << n) - 1;
			for (int i = 0; i <= t; i++) {
				int idx1 = 0, idx2 = 0;
				for (int j = 0; j < n; j++) {
					if ((i >> j) & 1) {
						e[j+1].num = a[j+1];
						e[j+1].id = j+1;
						e[j+1].w = 2;
						e[j+1].val = (1.0*a[j+1]) / 2.0;
						b[++idx1] = a[j+1];
					} else {
						e[j+1].num = a[j+1];
						e[j+1].id = j+1;
						e[j+1].w = 1;
						e[j+1].val = (1.0*a[j+1]);
						c[++idx2] = a[j+1];
					}
				}
				sort(e+1, e+n+1);
				int now = m;
				long long all = 0;
				for (int j = n; j >= 1; j--) {
					if (now >= e[j].w) {
						now -= e[j].w;
						all += e[j].num;
					}
				}
				sort(b+1, b+idx1+1);
				sort(c+1, c+idx2+1);
				for (int j = idx1+1; j <= n; j++) b[j] = 0;
				for (int j = idx2+1; j <= n; j++) c[j] = 0;
				for (int j = idx1; j >= 1; j--) {
					b[j] = b[j+1] + b[j];
				}
				for (int j = idx2; j >= 1; j--) {
					c[j] = c[j+1] + c[j];
				}
				long long mx = 0;
				for (int j = 0; j <= idx1; j++) {
					if (2 * (idx1-j) > m) continue;
					int tmp = m - 2 * (idx1-j);
					int pos = max(1, idx2 - tmp + 1);
					mx = max(mx, b[j+1] + c[pos]);
				}
				if (all == mx) {
					++ans;
				}
			}
			printf("%lld\n", ans);
		}
		else if (m == 2) {
			for (int i = 1; i <= n; i++) {
				e[i].num = a[i];
				e[i].id = i;
				e[i].val = 0.0;
			}
			sort(e+1, e+n+1);
			long long ans = 2;
			for (int i = n; i >= 2; i--) {
				for (int j = i-1; j >= 1; j--) {
					int idx = 0;
					if (i != n) idx = n;
					else {
						if (j == n-1) idx = n-2;
						else idx = n-1;
					}
					long long tar = max(e[i].num+e[j].num, e[idx].num);
					Node t1 = (Node){e[i].num, e[i].id, 1.0*e[i].num};
					Node t2 = (Node){e[j].num, e[j].id, 1.0*e[j].num};
					Node t3 = (Node){e[idx].num, e[idx].id, 1.0*e[idx].num / 2.0};
					if (tar == e[i].num+e[j].num) {
						if (t3 < t1 && t3 < t2) {
							ans = (ans + tw[j-1]) % MOD;
						}
					}
				}
			}
			for (int i = n; i >= 1; i--) {
				int idx = 0;
				if (i != n) idx = n;
				else idx = n-1;
				long long tar = max(e[i].num, e[idx].num);
				Node t1 = (Node){e[i].num, e[i].id, 1.0*e[i].num};
				Node t2 = (Node){e[idx].num, e[idx].id, 1.0*e[idx].num / 2.0};
				if (tar == e[idx].num) {
					if (t1 < t2) {
						ans = (ans + tw[i-1]) % MOD;
					}
				}
				if (tar == e[i].num) {
					if (t2 < t1) {
						ans = (ans + 1) % MOD;
					}
				}
			}
			printf("%lld\n", ans);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
