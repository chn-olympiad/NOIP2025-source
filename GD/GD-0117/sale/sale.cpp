#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 2e5 + 5, mod = 998244353, inf = 2e9;
int n, m, a[maxn], c, T, f[maxn], w[maxn], p[maxn];
struct nd{int x, w;}b[maxn];
bool cmp(nd x, nd y){
	return (x.x * y.w != y.x * x.w) ? (x.x * y.w) > (y.x * x.w) : x.x > y.x;
}
void solve(){
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	if (c == 18 || m == n * 2 - 1){
		int ans = 1;
		for (int i = 1; i <= n; i++) ans = ans * 2 % mod; cout << ans << '\n';
	}else if (m == n * 2 - 2){
		int ans = 1; for (int i = 1; i <= n; i++) ans = ans * 2 % mod;
		sort(a + 1, a + n + 1); if (a[1] * 2 > a[2] && a[1] < a[2]) ans--; cout << ans << '\n';
	}else if (n <= 10){
		int ans = 0;
		for (int i = 0; i < (1 << n); i++){
			for (int j = 0; j <= m; j++) f[j] = 0;
			for (int j = 1; j <= n; j++) {if (i & (1 << j - 1)) w[j] = b[j].w = 1; else w[j] = b[j].w = 2; b[j].x = a[j];}
			sort(b + 1, b + n + 1, cmp); int res = 0, now = m; 
			for (int j = 1; j <= n; j++) if (now >= b[j].w) res += b[j].x, now -= b[j].w;
			for (int j = 1; j <= n; j++){
				for (int k = m; ~k; k--) if (k >= w[j]) f[k] = max(f[k], f[k - w[j]] + a[j]);
			}int res2 = 0; for (int j = 0; j <= m; j++) res2 = max(res2, f[j]); if (res == res2) ans++;
		}cout << ans << '\n';
	}else if (m == 2){
		sort(a + 1, a + n + 1); int mx = a[n], cnt = 0, ans = 1;
		for (int i = 1; i < n; i++) ans = ans * 2 % mod;
		for (int i = n; i >= 1; i--) {if (a[i] == mx) ++cnt; else break;} int x = n - cnt;
		for (int i = 1; i < n - cnt; i++) if (a[i] + a[n - cnt] > mx) {x = i; break;}
		p[0] = 1; for (int i = 1; i <= n; i++) p[i] = p[i - 1] * 2 % mod;
		for (int l = n - cnt; l >= 1; l--){
			while(a[l] + a[x] <= mx && x < l) x++;
			ans = (ans + p[x - 1]) % mod; if (x == l) break;
		}cout << ans << '\n';
	}
}
main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T; while(T--) solve();
}