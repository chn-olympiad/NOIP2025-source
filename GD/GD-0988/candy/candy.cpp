#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstring>
#include<vector>
using namespace std;
#define int long long
const int inf = 0x3f3f3f3f3f3f3f3f;
int n, m, a[1000010], b[1000010], suma[1000010], mnb = inf;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld %lld", &n, &m);
	for(int i = 1; i <= n; i++) {
		scanf("%lld %lld", &a[i], &b[i]);
		b[i] += a[i];
	}
	for(int i = 1; i <= n; i++) {
		mnb = min(mnb, b[i]);
	}
	sort(a + 1, a + n + 1);
	for(int i = 1; i <= n; i++) {
		suma[i] = suma[i - 1] + a[i];
	}
	int ans = 0;
	for(int i = 0; i <= n; i++) {
		ans = max(ans, ((m - suma[i]) / mnb) * 2 + i);
	}
	printf("%lld\n", ans);
	return 0;
} 
