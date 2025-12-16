#include <bits/stdc++.h>
#define pb push_back
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
int i, j, k, l, r, n, a[N]; ll m;
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d %lld", &n, &m);
	int s = 2e9 + 7;
	for (i=1; i<=n; i++)
	{
		scanf("%d %d", &a[i], &k);
		s = min(s, a[i]+k); 
	} 
	sort(a+1, a+n+1);
	ll ans = 0;
	for (i=0; i<=n; i++) m -= a[i], ans = max(ans, i+m/s*2);
	printf("%lld", ans);
}
