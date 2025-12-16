#include <bits/stdc++.h>
using namespace std;

long long n, m, x[100007], y[100007], mn = 1e14, ans, res;

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for(int i = 1; i <= n; i++){
		scanf("%lld%lld", &x[i], &y[i]);
		mn = min(mn, x[i] + y[i]);
	}
	x[0] = 0;
	sort(x + 1, x + n + 1);
	for(int i = 0; i <= n; i++){
		res += x[i];
		ans = max(ans, (m - res) / mn * 2 + i);
	}
	printf("%lld\n", ans);
	return 0;
}
