#include<bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
#define pll pair<long long, long long>
#define fi first
#define se second
using namespace std;
constexpr int MAXN = 1e5 + 9;
int n;
pll a[MAXN];
ll m, ans, sum[MAXN], pre[MAXN];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d %lld", &n, &m); // 1e5 1e18
	for(int i = 0; i < n; i++) {
		scanf("%lld %lld", &a[i].fi, &a[i].se); // 1e9 1e9
		sum[i] = a[i].fi + a[i].se; // 2e9
	}
	sort(sum, sum + n); // O(nlogn)
	sort(a, a + n); // O(nlogn)
	pre[0] = 0;
	for(int i = 1; i <= n; i++) pre[i] = a[i - 1].fi + pre[i - 1]; // 1e14
	for(int i = 0; i <= n; i++) ans = max(ans, i + ((m - pre[i]) / sum[0]) * 2);
	printf("%lld", ans);
	return 0;
}
/*
9:32 1 ~ 7
O(nlogn) 100pts ? 

n = 1e5
m = 1e18
x_i = y_i = 1
-> ans = 1e18 < LLONG_MAX
*/
