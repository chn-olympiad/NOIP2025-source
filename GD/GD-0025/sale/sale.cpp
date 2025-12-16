#include <bits/stdc++.h>
#define mod 998244353
using namespace std;
typedef long long ll;
const int N = 5005;
int t, n, m, a[N], ans, pw2[N], C[N][N];
inline void add(int& x, int y){x += y;if (x >= mod) x -= mod;}
inline void mul(int& x, int y){x = 1ll * x * y % mod;}
inline int Calc(int i, int j){
	i = n - i - 1, j = m - n + j - 2;
	return i >= j && j >= 0 ? C[i][j] : 0;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> t >> t, n = N - 5, pw2[0] = 1;
	for (int i = 1;i <= n;i ++) add(pw2[i] = pw2[i - 1], pw2[i - 1]);
	for (int i = 0;i <= n;i ++){C[i][0] = 1;
	for (int j = 1;j <= i;j ++) add(C[i][j] = C[i - 1][j], C[i - 1][j - 1]);}
	while (t --){cin >> n >> m, ans = pw2[n];
		for (int i = 1;i <= n;i ++) cin >> a[i];
		sort(a + 1, a + n + 1);
		for (int i = 1;i < n;i ++)
		for (int j = i + 1;j <= n;j ++)
		if (a[i] < a[j] && a[j] < a[i] << 1)
		add(ans, mod - Calc(i, j));
		for (int j = 2;j < n;j ++)
		for (int k = j + 1, i = 1;k <= n;k ++)
		if (a[k] < a[j] << 1){
			while (i < j && a[i] + a[j] < a[k]) i ++;
			add(ans, mod - (pw2[i - 1] - 1ll) * Calc(j, k) % mod);
		}cout << ans << '\n';
	}
}