#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e3 + 10, mod = 998244353;
ll id, T, n, m, a[N], ans, cnt, dp[N << 1];
ll num1[N], num2[N], cnt1, cnt2;
ll qpow(ll x, ll y) {
	ll res = 1;
	while(y) {
		if(y & 1)
			res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}
struct node {
	ll va;
	double q;
	int type;
} x[N];
bool cmp(node x, node y) {
	if(x.q != y.q) return x.q > y.q;
	return x.va > y.va;
}
bool check() {
	ll p = m, sum = 0, maxx = 0;
	for(int i = cnt1; i >= 1; i--)
		x[num1[i]] = {a[num1[i]], a[num1[i]] * 1.0, 1};
	for(int i = cnt2; i >= 1; i--)
		x[num2[i]] = {a[num2[i]], a[num2[i]] * 1.0 / 2, 2};
	sort(x + 1, x + n + 1, cmp);
	for(int i = 1; i <= n; i++) {
		if(p == 0) break;
		if(p < x[i].type) continue;
		p -= x[i].type;
		sum += x[i].va;
	}
	for(int j = 0; j <= m; j++)
		dp[j] = 0;
	dp[0] = 0;
	for(int i = 1; i <= n; i++) {
		for(int j = m; j >= x[i].type; j--) {
			dp[j] = max(dp[j], dp[j - x[i].type] + x[i].va);
			maxx = max(maxx, dp[j]);
		}
	}
	return sum == maxx;
}
void dfs(int k) {
	if(k > n) {
		if(check())
			ans = (ans + 1) % mod;
			return;
	}
	num1[++cnt1] = k;
	dfs(k + 1);
	cnt1--;
	num2[++cnt2] = k;
	dfs(k + 1);
	cnt2--;
}
ll fac(ll x, ll y) {
	ll res = 1;
	for(int i = x + 1, j = 1; i <= y; i++, j++)
		res = res * i * qpow(j, mod - 2) % mod;
	return res;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> id >> T;
	if(id >= 7 && id <= 9 || id == 14 || id == 15) {
		while(T--) {
			cin >> n >> m;
			for(int i = 1; i <= n; i++)
				cin >> a[i];
			sort(a + 1, a + n + 1);
			if(n == 1) {
				cout << "2\n";
				continue;
			}
			else if(n == 2) {
				cout << "4\n";
				continue;
			}
			ans = qpow(2, n - 1) % mod;
			for(int i = 1; i <= n - 2; i++){
				if(a[n - 1] + a[i] >= a[n]){
					ans = (ans + qpow(2, i - 1)) % mod;
				}
			}
			for(int i = 1; i <= n - 2; i++){
				for(int j = i + 1; j <= n - 2; j++){
					if(a[i] + a[j] >= a[n]){
						ans = (ans + qpow(2, i - 1)) % mod;
					}
				}
			}
			cout << ans << '\n';
		}
	}
	else if(id == 18) {
		while(T--) {
			cin >> n >> m;
			for(int i = 1; i <= n; i++)
				cin >> a[i];
			cout << qpow(2, n) << '\n';
		}
	}
	else {
		while(T--) {
			cnt1 = cnt2 = ans = 0;
			cin >> n >> m;
			for(int i = 1; i <= n; i++)
				cin >> a[i];
			sort(a + 1, a + n + 1);
			dfs(1);
			cout << ans << '\n';
		}
	}
	return 0;
}

