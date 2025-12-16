#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define pii pair<int, int>
#define pll pair<ll, ll>
#define lowbit(x) ((x)&(-(x)))
using namespace std;
const int N = 100010;

int n;
ll m, x[N], y[N], mn;

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	scanf("%d %lld", &n, &m);
	mn = 1e18;
	for (int i = 1; i <= n; i++)
		scanf("%lld %lld", &x[i], &y[i]), mn = min(mn, x[i] + y[i]);
	sort(x + 1, x + n + 1);
	ll ans = 0, sum = 0;
	for (int i = 0; sum <= m && i <= n; i++){
		ans = max(ans, i + (m - sum) / mn * 2);
		if (i < n)
			sum += x[i + 1];
	} 
	printf("%lld\n", ans);
	return 0;
} 
