#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

const int mod = 998244353;
int n, m;
long long ans;
int a[5005], c[5005];
struct node{
	int a, c;
} xx[15];
long long dp[25];
long long dop(){
	memset(dp, 0, sizeof(dp));
	for (int i = 1; i <= n; i++)
		for (int j = m; j >= c[i]; j--)
			dp[j] = max(dp[j], dp[j - c[i]] + a[i]);
	return dp[m];
}
bool cmp(node a, node b){
	if (a.a * 1.0 / a.c != b.a * 1.0 / b.c) return a.a * 1.0 / a.c > b.a * 1.0 / b.c;
	else return a.a > b.a;
}
long long tx(){
	int tm = m;
	for (int i = 1; i <= n; i++)
		xx[i].a = a[i], xx[i].c = c[i];
	sort(xx+1, xx+n+1, cmp);
	long long re = 0;
	for (int i = 1; i <= n; i++)
		if (xx[i].c <= tm){
			tm -= xx[i].c;
			re += xx[i].a;
		}
	return re;
}
void dfs(int x){
	if (x > n){
		if (dop() == tx()) ans++;
		return;
	}
	c[x] = 1;
	dfs(x+1);
	c[x] = 2;
	dfs(x+1);
}
void solve1(){
	ans = 0;
	dfs(1);
	cout << ans << '\n';
}
int qpow(long long x, int up){
	if (up == 0) return 1;
	if (up & 1) return qpow(x * x % mod, up / 2) * x % mod;
	else return qpow(x * x % mod, up / 2);
}
bool cnp(int a, int b){
	return a > b;
}
void solve2(){
	sort(a+1, a+n+1, cnp);
	ans = (qpow(2, n-1) + 2 + n - (lower_bound(a+1, a+n+1, a[1] / 2, cnp) - a)) % mod;
	for (int i = 2; i <= n; i++){
		for (int j = i+1; j <= n; j++)
			if (max(a[1], a[i] + a[j]) == (a[1] * 1.0 / 2 >= a[i] ? a[1] : a[i] + a[j]))
				ans = (ans + qpow(2, n - j)) % mod;
	}
	cout << ans << '\n';
}
void solve3(){
	ans = qpow(2, n) - 1;
	sort(a+1, a+n+1, cnp);
	if (a[n] <= a[n-1] / 2 || a[n] == a[n-1])
		ans++;
	cout << ans << '\n'; 
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--){
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		if (c <= 5){
			solve1();
		} else if (m == 2){
			solve2();
		} else if (c == 16 || c == 18){
			cout << qpow(2, n) << '\n';
		} else if (c == 17){
			solve3();
		}
	}
	return 0;
} 
