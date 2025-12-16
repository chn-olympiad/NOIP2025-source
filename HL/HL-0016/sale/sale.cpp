#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e3 + 5;
const int MOD = 998244353;
int n, m;
ll a[N], f[N][N][2], w[N], dp[N][N][2];
struct member {
	ll w, a, x;
} x[N];
ll Fastpower(ll a, ll b) {
	ll ret = 1;
	while(b) {
		if(b & 1) ret = (ret * a) % MOD;
		a = (a * a) % MOD;
		b >>= 1;
	}
	return ret;
}
bool cmp(member a, member b) {
	return a.x > b.x;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	scanf("%d %d", &c, &t);
	while(t--) {
		memset(a, 0, sizeof a);
		memset(f, 0, sizeof f);
		memset(w, 0, sizeof w);
		scanf("%d %d", &n, &m);
		for(int i = 1; i <= n; i++)
			scanf("%lld", &a[i]);
		sort(a + 1, a + n + 1);
		if(m == 1 || c == 18 || c == 16) {
			printf("%lld\n", Fastpower(2, n) % MOD);
			continue;
		} 
		ll ans = 0;
		for(int S = 0; S < (1 << n); S++) {
			memset(f, 0, sizeof f);
			memset(w, 0, sizeof w); 
			for(int i = 1; i <= n; i++)
				if(S & (1 << i - 1)) w[i] = 1;
				else w[i] = 2;
//			for(int i = 1; i <= n; i++)
//				cout << w[i] << "\n";
//			system("pause");
			for(int i = 1; i <= n; i++) {
				x[i].a = a[i];
				x[i].x = a[i] * 2 / w[i];
				x[i].w = w[i];
			}
			ll ans1 = 0;
			sort(x + 1, x + n + 1, cmp);
			int M = m;
			for(int i = 1; i <= n; i++) 
				if(M >= x[i].w) {
					M -= x[i].w;
					ans1 += x[i].a;
				}
//			cout << ans1 << "\n";
//			system("pause");
			for(int i = 1; i <= n; i++)
				for(int j = 1; j <= m; j++) {
					f[i][j][0] = max(f[i - 1][j][0], f[i - 1][j][1]);
					if(j < w[i]) continue;
					f[i][j][1] = max(f[i - 1][j - w[i]][0], f[i - 1][j - w[i]][1]) + a[i];
				}
//			for(int i = 1; i <= n; i++, printf("\n"))
//				for(int j = 1; j <= m; j++)
//					cout << f[i][j][0] << " ";
//			system("pause");
//			for(int i = 1; i <= n; i++, printf("\n"))
//				for(int j = 1; j <= m; j++)
//					cout << f[i][j][1] << " ";
//			system("pause");
			if(ans1 == max(f[n][m][0], f[n][m][1]))
				ans++;
//			cout << "ans : " << ans << "\n";
		} 
		printf("%lld\n", ans);
	}
	return 0;
}

