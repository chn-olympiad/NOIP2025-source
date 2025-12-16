#include <bits/stdc++.h>
using namespace std;
using LL = long long;
using ULL = unsigned long long;
constexpr int maxn = 5e4;
int n, qry;
LL a[maxn + 10];
LL st[20][maxn + 10];
int l, r;
LL query(int l, int r) {
	int k = __lg(r - l + 1);
	return max(st[k][l], st[k][r - (1 << k) + 1]);
}
void solve() {
	cin >> l >> r;
	LL tmp = 0;
	ULL ans = 0;
	for (int i = 1; i <= n; ++i) {
		int le = max(i - r + 1, 1);
		tmp = 0x8080808080808080;
//		cout << i << "\n";
		for (int j = le; j <= i; ++j) {
			int ri = j + l - 1;
			int rri = j + r - 1;
			if (ri > n) break;
			rri = min(rri, n);
			ri = max(ri, i);
//			cout << j << " " << ri << " " << rri << "\n";
//			cout << query(ri, rri) << " " << st[0][j-1] << "\n";
//			cout << query(ri, rri) - st[0][j - 1] << "\n";
			tmp = max(tmp, query(ri, rri) - st[0][j - 1]);
		}
//		cout << "\n";
//		cout << i << " " << tmp << "\n";
		ans = ans ^ (1ull * tmp * i);
	}
	cout << ans << "\n";
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	for (int i = 1; i <= n; ++i) st[0][i] = st[0][i-1] + a[i];
	for (int j = 1; j <= __lg(n); ++j)
		for (int i = 1; i + (1 << j) - 1 <= n; ++i) 
			st[j][i] = max(st[j-1][i], st[j-1][i + (1 << (j-1))]); 
	cin >> qry;
	while (qry--) solve();
	return 0;
}

