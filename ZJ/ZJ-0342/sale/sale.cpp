//this is my noip
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 30, md = 998244353, maxm = 2e5 + 10;
int n, m, a[maxn], id, T, fac[maxm];
namespace Sub1 {
	int f[maxn][maxn][2];
	struct node {
		int w, b;
	}t[maxn];
	void solve() {
		int ans = 0;
		for(int S = 0; S < (1 << n); S++) {
			for(int i = 1; i <= n; i++) {
				if(S & (1 << (i - 1))) t[i].w = 1;
				else t[i].w = 2;
				t[i].b = a[i];
			}
			sort(t + 1, t + 1 + n, [&](node x, node y) {
				if(x.b * y.w != y.b * x.w) return x.b * y.w > y.b * x.w;
				return x.b > y.b;
			});
			int nw = m, ans1 = 0;
			for(int i = 1; i <= n; i++) {
				if(nw >= t[i].w) ans1 += t[i].b, nw -= t[i].w;
			}
			for(int j = 0; j <= m; j++) f[0][j][0] = f[0][j][1] = 0;
			for(int i = 1; i <= n; i++) {
				for(int j = 0; j <= m; j++) {
					if(j >= t[i].w) f[i][j][1] = max(f[i - 1][j - t[i].w][0], f[i - 1][j - t[i].w][1]) + t[i].b;
					else f[i][j][1] = 0;
					f[i][j][0] = max(f[i - 1][j][0], f[i - 1][j][1]);
				}
			}
			if(ans1 == max(f[n][m][0], f[n][m][1])) ans++;
		}
		cout << ans << "\n";
	}
}
namespace Sub2 {
	void solve() {
		reverse(a + 1, a + 1 + n);
		for(int i = 1; i <= n; i++) {
			
		}
	}
}
void solve() {
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	sort(a + 1, a + 1 + n);
	if(id == 18 || id == 16 || id == 17) {
		cout << fac[n] << "\n";
		return;
	}
	if(id <= 5) {
		Sub1::solve();
		return;
	}
	if(id == 16) {
		cout << (fac[n] + md - 1) % md << "\n";
		return;
	}
	if(m == 2) {
		Sub2::solve();
		return;
	}
}
signed main() {
//	system("fc sale2.ans code.out");
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> id >> T;
	fac[0] = 1;
	for(int i = 1; i < maxm; i++) fac[i] = fac[i - 1] * 2 % md;
	while(T--) solve();
	return 0;
}
/*
0 1
5 8
1 2 3 4 5
*/
