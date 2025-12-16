#include <cstdio>
#include <iostream>
#include <array>
#include <algorithm>

using ll = long long;

constexpr int MAXN = 5010;
constexpr int MOD = 998244353;

int n, m;
std::array<ll, MAXN> a;

void input() {
	scanf("%d%d", &n, &m);
	for(int i = 1; i <= n; i++) {
		scanf("%lld", &a[i]);
	}
}

std::array<int, MAXN> price, per;
ll ans;

bool cmp(const int& i, const int& j) {
	if(a[i] * price[j] != a[j] * price[i]) return a[i] * price[j] > a[j] * price[i];
	if(a[i] != a[j]) return a[i] > a[j];
	return i < j;
}

ll calc() {
	std::sort(per.begin()+1, per.begin()+n+1, cmp);
	ll cny = m, tot = 0;
	for(int i = 1; i <= n; i++) {
		if(cny >= price[per[i]]) {
			cny -= price[per[i]];
			tot += a[per[i]];
		}
	}
	return tot;
}

std::array<ll, MAXN> dp;

ll dpCalc() {
	dp.fill(0);
	for(int i = 1; i <= n; i++) {
		for(int j = m; j >= price[i]; j--) {
			dp[j] = std::max(dp[j], dp[j-price[i]]+a[i]);
		}
	}
	ll ans = 0;
	for(int i = 0; i <= m; i++) ans = std::max(ans, dp[i]);
	return ans;
}

void Dfs(int now) {
	if(now == n+1) {
		ll tmp = calc(), mx = dpCalc();
		if(mx == tmp) {
		//	for(int i = 1; i <= n; i++) {
		//		printf("%d ", price[i]);
		//	}
		//	printf("\n");
			ans++;
		}
		return ;
	}
	price[now] = 1;
	Dfs(now+1);
	price[now] = 2;
	Dfs(now+1);
}

namespace SPA {

ll qPow(ll a, int b) {
	ll ans = 1;
	while(b) {
		if(b & 1) ans = ans * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return ans;
}

void work() {
	std::sort(a.begin()+1, a.begin()+n+1);
	ll ans = 1, cnt = 0;
	for(int i = 1; i <= n; i++) {
		if(a[i]*2 <= a[n]) cnt++;
	}
	ans += qPow(2, cnt);
	ans %= MOD;
	for(int i = 1; i <= n; i++) {
		for(int j = i+1; j <= n; j++) {
		//	std::cout << i << ' ' << j << "\n";
			if(a[n] >= a[j]*2) continue;
			if(a[i]+a[j] < a[n]) continue;
		//	std::cout << qPow(2, i-1) << "\n";
			ans += qPow(2, i-1);
			ans %= MOD;
		}
	}
	printf("%lld\n", ans);
}

};

void work(int c) {
//	SPA::work();
	if(c == 18) {
		printf("%lld\n", SPA::qPow(2, n));
	}
	if(n <= 10) {
		for(int i = 1; i <= n; i++) {
			per[i] = i;
		}
		ans = 0;
		Dfs(1);
		printf("%lld\n", ans);
	}
	else if(n == 2) {
		if(m == 1) printf("1\n");
		else printf("2\n");
	}
	else if(m == 2) {
		SPA::work();
	}
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out","w",stdout);
	int c, T;
	scanf("%d%d", &c, &T);
	while(T--) {
		input();
		work(c);
	}
	return 0;
}
