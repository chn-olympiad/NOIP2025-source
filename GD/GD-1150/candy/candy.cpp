#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF = 0x3f3f3f3f;

const int N = 1e5 + 10;
int n, a[N], b[N], d[N]; ll m, sum[N];
bool cmp(int x, int y) {
	return a[x] + b[x] < a[y] + b[y];
}
//#define DEBUG
int main() {
	#ifndef DEBUG
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	#endif
	
	scanf("%d %lld", &n, &m);
	for (int i = 1; i <= n; i++) scanf("%d %d", a+i, b+i), d[i] = i;
	sort(d+1, d+n+1, cmp);
	int ind = d[1], val = a[ind] + b[ind];
	sort(a+1, a+n+1);
	
	ll ans = m/val*2;
	for (int i = 1; i <= n; i++) {
		sum[i] = sum[i-1] + a[i];
		if (m >= sum[i]) ans = max(ans, (m-sum[i])/val*2 + i);
	}
	printf("%lld", ans);
	#ifndef DEBUG
	fclose(stdin);
	fclose(stdout);
	#endif
	return 0;
}
