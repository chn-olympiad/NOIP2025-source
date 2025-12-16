#include <bits/stdc++.h>
using namespace std;

using ll = long long;

constexpr ll mod = 998244353;

ll qpow(ll a, ll b = mod-2, ll c = mod) {
	ll res = 1;
	while (b) {
		if (b&1) res = res*a%c;
		a = a*a%c;
		b >>= 1;
	}
	return res;
}

int n, m;
int a[50010];

ll ans;
int ta[50010], topa, tb[50010], topb;
ll suma[50010], sumb[50010];
int tag[50010];
double tmp[50010];
void dfs(int p) {
	if (p > n) {
		for (int i = 1; i <= topa; i++) suma[i] = suma[i-1]+a[ta[i]];
		for (int i = 1; i <= topb; i++) sumb[i] = sumb[i-1]+a[tb[i]];
		ll ans1 = suma[min(topa, m)], ans2 = 0;
		for (int i = 1; i <= topb && 2*i <= m; i++) {
			if (1 <= m-2*i && m-2*i <= topa) ans1 = max(ans1, sumb[i]+suma[m-2*i]);
			else if (m-2*i > topa) ans1 = max(ans1, sumb[i]+suma[topa]);
			else ans1 = max(ans1, sumb[i]);
		}
		int rst = m, i = 1, j = 1;
		for (; i <= topa && j <= topb && rst; ) {
			if (rst >= 1 && a[ta[i]] > a[tb[j]]/2.0) {
				ans2 += a[ta[i]];
				rst -= 1;
				i++;
			} else if (rst >= 2 && a[ta[i]] <= a[tb[j]]/2.0) {
				ans2 += a[tb[j]];
				rst -= 2;
				j++;
			} else break;
		}
		for (; i <= topa && rst >= 1; ) ans2 += a[ta[i]], rst -= 1, i++;
		for (; j <= topb && rst >= 2; ) ans2 += a[tb[j]], rst -= 2, j++;
		if (ans1 == ans2) ans++;
//		for (int i = 1; i <= topa; i++) tmp[ta[i]] = a[ta[i]];
//		for (int i = 1; i <= topb; i++) tmp[tb[i]] = a[tb[i]]/2.0;
//		for (int i = 1; i <= n; i++) printf("%.1lf ", tmp[i]);
//		printf("\n");
//		for (int i = 1; i <= n; i++) printf("%d ", tag[i]);
//		printf("\n");
//		int cnt = 0;
//		for (int i = 1; i <= n; i++) {
//			for (int j = i+1; j <= n; j++) {
//				if (tmp[i] <= tmp[j]) cnt++;
//			}
//		}
//		printf("%d ", cnt);
//		printf(ans1==ans2?"Ok.\n":"Bad.\n");
		return ;
	}
	ta[++topa] = p, tag[p] = 1;
	dfs(p+1);
	topa--;
	tb[++topb] = p, tag[p] = 2;
	dfs(p+1);
	topb--;
}

void solve(int c) {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	sort(a+1, a+n+1, greater<>());
	ans = 0;
	if (1 <= c && c <= 5) {
		dfs(1);
		printf("%lld\n", ans);
		if (m == 2*n-1) cerr << ans << endl;
	} else if (c == 16 || c == 18) {
		printf("%lld\n", qpow(2, n));
	} else if (c == 0 || (7 <= c && c <= 9) || (14 <= c && c <= 15)) {
		ans = 2;
		for (int i = 1; i <= n; i++) {
			if (i == 1) {
				for (int j = i+1; j <= n; j++) {
					for (int k = j+1; k <= n; k++) {
						ll ans1 = max(a[i], a[j]+a[k]);
						ll ans2 = (a[i]/2.0>=a[j]?a[i]:a[j]+a[k]);
						if (ans1 == ans2) ans = (ans+qpow(2, n-k))%mod;
					}
					ll ans1 = max(a[i], a[j]);
					ll ans2 = (a[i]/2.0>=a[j]?a[i]:a[j]);
					if (ans1 == ans2) ans = (ans+1)%mod;
				}
			} else if (i == 2) {
				int j = 1;
				for (int k = i+1; k <= n; k++) {
					ll ans1 = max(a[i], a[j]+a[k]);
					ll ans2 = (a[i]/2.0>=a[j]?a[i]:a[j]+a[k]);
					if (ans1 == ans2) ans = (ans+qpow(2, n-k))%mod;
				}
				ll ans1 = max(a[i], a[j]);
				ll ans2 = (a[i]/2.0>=a[j]?a[i]:a[j]);
				if (ans1 == ans2) ans = (ans+1)%mod;
			} else {
				int j = 1, k = 2;
				ll ans1 = max(a[i], a[j]+a[k]);
				ll ans2 = (a[i]/2.0>=a[j]?a[i]:a[j]+a[k]);
				if (ans1 == ans2) ans = (ans+qpow(2, n-i))%mod;
			}
		}
		printf("%lld\n", ans);
	}
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while (T--) solve(C); 
} 
/*
有n个物品，每个物品有重量w=1/2和价值v，求大小为m的背包最大价值 
有一种假的贪心策略，求这种假的贪心策略能在多少种重量分配情况下输出正确答案 
---
猜测：可能和性价比相对关系有关
1 2
5 5
483903342 335678433 241951671 241951671 251607302
5 2
349819260 357654786 353737023 707474046 384461657
难受了 
*/
