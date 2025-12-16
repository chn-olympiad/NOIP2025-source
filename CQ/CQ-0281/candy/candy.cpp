#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 10;
int n, m;
int x[N], y[N], ans, a[N], mib = 1e18;
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld %lld", &n, &m);
	for(int i = 1; i <= n; i++) scanf("%lld %lld", &x[i], &y[i]);
	for(int i = 1; i <= n; i++) a[i] = x[i];
	for(int i = 1; i <= n; i++) mib = min(mib, x[i] + y[i]);
	sort(a + 1, a + 1 + n);
	ans = m / mib * 2;
	for(int i = 1; i <= n; i++){
		m -= a[i]; 
		ans = max(ans, i + (m / mib * 2));
	}
	printf("%lld", ans);
}
