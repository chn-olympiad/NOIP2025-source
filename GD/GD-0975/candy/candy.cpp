#include<bits/stdc++.h>
using namespace std;
#define N 100050
#define LL long long
LL n, m, i, j, k=1e15, a[N], ans, s;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for (i=1; i<=n; i++) {
		scanf("%lld%lld", &a[i], &j);
		k = min(k, a[i]+j);
	}
	sort(a+1, a+n+1);
	for (i=0; i<=n; i++) s += a[i], ans = max(ans, i+(m-s)/k*2);
	printf("%lld", ans);
	return 0;
}
