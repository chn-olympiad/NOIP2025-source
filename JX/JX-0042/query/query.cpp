#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
#define rep(i, l, r) for (int i = l; i <= (r); ++i)
#define per(i, r, l) for (int i = r; i >= (l); --i)
#define req(i, l, r) for (int i = l; i < (r); ++i)
#define qer(i, r, l) for (int i = r; i > (l); --i)
const int N = 5e4 + 2;
int n, q, a[N], L[N], R[N], lg[N], f[N][18];
ll s[N], s2[N];
ll qry(int l, int r) {
	if (l > r) return -2e18;
	int k = lg[r - l + 1];
	return max(f[l][k], f[r - (1 << k) + 1][k]);
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	cin >> n;
	rep(i, 1, n) cin >> a[i];
	cin >> q;
	req(i, 0, q) cin >> L[i] >> R[i];
	rep(i, 1, n) s[i] = s[i - 1] + a[i];
	rep(i, 2, n) lg[i] = lg[i >> 1] + 1;
	rep(i, 1, n) f[i][0] = s[i];
	rep(k, 1, lg[n])
		for (int i = 1; i + (1 << k) <= n + 1; ++i)
			f[i][k] = max(f[i][k - 1], f[i + (1 << k - 1)][k - 1]);
	//cout << qry(3, 4) << '\n';
	req(id, 0, q) {
		ull ans = 0;
		int l = L[id], r = R[id];
		rep(i, 1, n) {
			ll res = -2e18;
			for (int j = max(1, i - r + 1); j <= i; ++j)
				res = max(res, qry(max(i, j + l - 1), min(n, j + r - 1)) - s[j - 1]);
			//cout << res << ' ';
			ans ^= (ull)i * ((ull)(res + (1ull << 63) - (1ull << 63)));
		} 
		cout << ans << '\n';
	}
	return 0;
}
/*
g++ -o query query.cpp -std=c++14 -O2 -static
./query
diff query.out query1.ans -Bb
*/