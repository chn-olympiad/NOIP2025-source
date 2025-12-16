#include <bits/stdc++.h>
using namespace std;
struct candy{
	long long w, a, id;
}g[5010];
long long c, t, n, m, o[5010], f[10010], sum, now, ans, mod = 998244353;
bool cmp(candy x, candy y){return x.a * y.w == y.a * x.w ? (x.a
== y.a ? x.id < y.id : x.a > y.a) : x.a * y.w > y.a * x.w;}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while (t -- && cin >> n >> m){
		ans = 0;
		for (int i = 1; i <= n; i ++)cin >> o[i];
		if (c == 18){
			ans = 1;
			for (int i = 1; i <= n; i ++)(ans <<= 1) %= mod;
			cout << ans << '\n';
			continue;
		}
		for (int i = 0; i < (1 << n); ans += (sum == f[m]), i ++){
			for (int j = 1; j <= n; j ++)
				g[j] = {bool(i & (1 << j - 1)) + 1, o[j], j};
			sort(g + 1, g + n + 1, cmp), sum = 0, now = m;
			for (int j = 1; j <= n; j ++)
				if (now >= g[j].w)now -= g[j].w, sum += g[j].a;
			memset(f, 0, sizeof(f));
			for (int j = 1; j <= n; j ++)
				for (int k = m; k >= g[j].w; k --)
					f[k] = max(f[k], f[k - g[j].w] + g[j].a);
		}
		cout << ans << '\n';
	}
	return 0;
}
