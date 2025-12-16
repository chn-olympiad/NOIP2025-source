#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf = 2e18;
const int mxn = 1e5+10;
int n;
ll m, X = inf, ans = 0, a[mxn];
void solve(){
	int i;
	ll x, y;
	scanf("%d%lld", &n, &m);
	for(i = 1; i <= n; i++){
		scanf("%lld%lld", &x, &y);
		a[i] = x;
		X = min(X, x + y);
	}
	sort(a + 1, a + n + 1);
	for(i = 1, a[0] = 0; i <= n; i++){
		a[i] += a[i - 1];
	}
	for(i = 0; i <= n; i++){
		if(a[i] > m) break;
		ans = max(ans, i + (m - a[i]) / X * 2);
	}
	printf("%lld", ans);
} 
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int t = 1;
	while(t--) solve();
	return 0;
}
