#include <bits/stdc++.h>
#define f first
#define s second
using namespace std;
typedef long long LL;
typedef pair<LL, LL> PII;
using namespace std;
const int N = 5e3 + 100, mod = 998244353; 
LL c, t;
LL n, m;
PII a[N];
PII price[N];
LL dp[N]; 
LL ans;
LL ksm(LL x, LL k) {
	LL res = 1;
	while (k) {
		if (k & 1) {
			res = res * x % mod;
		}
		x = x * x % mod;
		k >>= 1;
	}
	return res;
}
bool cmp(PII c, PII b) {
	double x = double(c.f) / double(c.s);
	double y = double(b.f) / double(b.s);
	if (x == y) {
		return c.f > b.f;
	}
	return x > y;
}
bool solve(LL less) {
	LL cnt = 0;
	for (int i = 1; i <= n; i++) {
		price[i].f = a[i].f;
		price[i].s = a[i].s;
	}
	sort(price + 1, price + 1 + n, cmp);
	for (int i = 1; i <= n; i++) {
		if (less >= price[i].s) {
			less -= price[i].s;
			cnt += price[i].f;
		} 
	}
	for (int i = 1; i <= m; i++) dp[i] = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = m; j >= price[i].s; j--) {
			dp[j] = max(dp[j], dp[j - price[i].s] + price[i].f);
		}
	}
	if (cnt >= dp[m]) return true;
	else return false;
}
void dfs(int sum) {
	if (sum >= n) {
		if (solve(m)) {
			ans++;
		}
		return;
	}
	for (int i = 1; i <= 2; i++) {
		a[sum + 1].s = i;
		dfs(sum + 1);
	}
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		ans = 0;
		cin >> n >> m;
		for (LL i = 1; i <= n; i++) {
			cin >> a[i].f;
		}
		if (n <= 10) {
			dfs(0);
			cout << ans << endl;			
		} else if (n > 10) {
			if (m == 2 * n - 1) {
				cout << ksm(2, n) % mod << endl;
			}
		}
	} 
	return 0;
}
