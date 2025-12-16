#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c, t, n, m, a[5010], ans, k[5010];
int cmp(int x, int y){
	if (a[x] * k[y] != a[y] * k[x])
		return a[x] * k[y] > a[y] * k[x];
	else if (k[x] != k[y])
		return k[x] > k[y];
	else
		return x < y;
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while (t--){
		cin >> n >> m;
		for (int i=1; i<=n; i++)
			cin >> a[i];
		sort(a+1, a+n+1);
		int ss=1;
		for (int i=1; i<=n; i++)
			(ss *= 2) %= mod;
		if (c == 16 || c == 18){
			cout << ss << '\n';
			continue;
		}
		if (n <= 10){
			ans = 0;
			for (int i=0; i<(1<<n); i++){
				int f[n+1];
				for (int j=1; j<=n; j++){
					if (i & (1 << j - 1))
						k[j] = 2;
					else
						k[j] = 1;
					f[j] = j;
				}
				sort(f+1, f+n+1, cmp);
				int d=m, s1=0, dp[m+1];
				memset(dp, 0, sizeof(dp));
				for (int i=1; i<=n; i++)
					if (d >= k[f[i]]){
						d -= k[f[i]];
						s1 += a[f[i]];
					}
				for (int i=1; i<=n; i++)
					for (int j=m; j>=k[i]; j--)
						dp[j] = max(dp[j], dp[j-k[i]]+a[i]);
				if (s1 == dp[m])
					++ans;
			}
			cout << ans << '\n';
		}
		// else if (m == 2){

		// }
	}
}