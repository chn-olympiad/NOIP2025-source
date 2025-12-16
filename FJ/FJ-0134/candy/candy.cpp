#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 5;
int n, m, x[N], y[N], minn2 = 1e18;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	scanf("%lld%lld", &n, &m);
	
	for (int i = 1; i <= n; i ++)
		scanf("%lld%lld", &x[i], &y[i]);
		
	for (int i = 1; i <= n; i ++)
		minn2 = min(minn2, x[i] + y[i]);
		
//	printf("D - %lld\n", minn2);
		
	sort(x + 1, x + n + 1);
	
	int sum = 0, ans = 0;
	for (int i = 0; i <= n; i ++) {
		sum += x[i];
		ans = max(ans, (m - sum) / minn2 * 2 + i);
	}
	printf("%lld", ans);
	
	return 0;
} 
