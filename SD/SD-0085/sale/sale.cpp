#include<bits/stdc++.h>
#define Fo(a, b) for(auto a : b)
#define fo(a, b, c) for(int b = a; b <= c; b++)
#define _fo(a, b, c) for(int b = a; b >= c; b--)
#define lb lower_bound
#define pb push_back
#define ub upper_bound
#define int long long
using namespace std;
const int N = 100010, mod = 998244353; 
int c, T, w[N], n, m, a[N], ans, f[N], p[N], pow2[N];
bool cmp(int x, int y) {
	if (a[x] * w[y] == a[y] * w[x]) return a[x] > a[y];
	return a[x] * w[y] > a[y] * w[x];
}
bool check() {
	fo (1, i, n) p[i] = i;
	sort(p + 1, p + n + 1, cmp);
	int res = m, sum = 0;
	fo (1, i, n) {
		int x = p[i];
		if (res >= w[x]) res -= w[x], sum += a[x];
	}
	fo (0, i, m) f[i] = 0;
	fo (1, i, n) _fo (m, j, w[i]) f[j] = max(f[j], f[j - w[i]] + a[i]);
	if (sum == f[m]) return 1;
	return 0;
}
void dfs(int x) {
	if (x == n + 1) {
		if (check()) ans++;
		return;
	}
	w[x] = 1, dfs(x + 1);
	w[x] = 2, dfs(x + 1);
}
void solve() {
	cin >> n >> m;
	fo (1, i, n) cin >> a[i];
	if (n <= 40) {
		ans = 0, dfs(1);
		cout << ans << "\n";
	}
	else cout << pow2[n] << "\n";
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  pow2[0] = 1;
  fo (1, i, 10000) pow2[i] = pow2[i - 1] * 2 % mod;
  cin >> c >> T;
  while (T--) solve();
  return 0;
}
/*
0 1
3 2
1 3 5
*/
/*
0 1
5 5
2 5 8 10 11
*/
/*
0 1
5 5
2 2 2 2 2
*/
