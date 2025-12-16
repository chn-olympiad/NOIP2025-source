#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e4 + 5;
int n, q, a[maxn], st[maxn][21], lg[maxn], mx[maxn][21];
void prepare() {
	lg[0] = -1;
	for (int i = 1; i <= n; i++)
		a[i] += a[i - 1];
	for (int i = 1; i <= n + 1; i++)
		st[i - 1][0] = a[i - 1], lg[i] = lg[i >> 1] + 1;
	for (int j = 1; j <= 20; j++)
		for (int i = 0; i + (1 << j) - 1 <= n; i++)
			st[i][j] = min(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
	for (int i = 0; i <= n; i++)
		mx[i][0] = a[i];
	for (int j = 1; j <= 20; j++)
		for (int i = 0; i + (1 << j) - 1 <= n; i++)
			mx[i][j] = max(mx[i][j - 1], mx[i + (1 << j - 1)][j - 1]);
}
inline int query(int l, int r) {
	int k = lg[r - l + 1];
	return min(st[l][k], st[r - (1 << k) + 1][k]);
}
inline int querymx(int l, int r) {
	int k = lg[r - l + 1];
	return max(mx[l][k], mx[r - (1 << k) + 1][k]);
}
inline int querysegmx(int i, int lx, int rx) {
	if(lx > rx)
		return -2e9;
	return querymx(lx, rx) - a[i - 1];
}
inline int queryseg(int i, int lx, int rx) {
	if(lx > rx)
		return -2e9;
	return a[i] - query(lx - 1, rx - 1);
}
int ans[maxn];
void solve(int l, int r, int L, int R, int nw) {
	if(l == r) {
		ans[l] = max(nw, queryseg(l, max(1, l - R + 1), min(l - L + 1, l)));
	//	cout << ans[l] << endl;
		ans[l] = max(ans[l], querysegmx(l, max(l + L - 1, l), min(l + R - 1, n)));
	//	cout << l - L + 1 << " " << l - R + 1 << " " << l << " " << queryseg(l, max(1ll, l - R + 1), min(l - L + 1, l)) << " " << ans[l] << endl;
		return ;
	}
	int mid = l + r >> 1;
	int lans = -2e9, rans = -2e9;
	for (int i = mid + 1; i <= r && i - R + 1 <= l; i++)
		lans = max(lans, queryseg(i, max(1, i - R + 1), min(i - L + 1, l)));
	for (int i = mid; i >= l && i + R - 1 >= r; i--)
		rans = max(rans, querysegmx(i, max(i + L - 1, r), min(i + R - 1, n)));
//	cout << l << " " << r << " " << rans << endl;
	solve(l, mid, L, R, max(nw, lans));
	solve(mid + 1, r, L, R, max(nw, rans));
}
int v[maxn], que[maxn], f, t;
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin >> n;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	prepare();
	cin >> q;
	while(q--) {
		int l, r;
		cin >> l >> r;
		if(l == r) {
			for (int i = l; i <= n; i++)
				v[i] = a[i] - a[i - l];
			for (int i = 1; i <= l - 1; i++)
				v[i] = -2e9;
			f = t = 1;
			for (int i = 1; i <= n; i++) {
				if(i + l - 1 <= n) {
					int pos = i + l - 1;
					while(f < t && v[que[t - 1]] < v[pos])
						t--;
					que[t++] = pos;
				}
				while(que[f] < i)
					f++;
				ans[i] = v[que[f]];
			}
		}
		else
			solve(1, n, l, r, -2e9);
		unsigned long long res = 0;
		for (int i = 1; i <= n; i++)
			res ^= (1ull * i * ans[i]);
		cout << res << endl;
	}
	return 0;
} 
