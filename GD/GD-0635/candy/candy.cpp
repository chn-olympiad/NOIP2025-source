#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 1e5+7;
int n, i, j, k;
ll m, c, t, x[N], y[N], z[N];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	c = 1e18;
	for(i=1; i<=n; i++) {
		scanf("%lld%lld", &x[i], &y[i]);
		c = min(c, x[i]+y[i]);
	}
	sort(x+1, x+1+n);
	for(i=1; i<=n; i++) {
		x[i] += x[i-1];
	}
	ll cnt = 0;
	for(i=0; i<=n; i++) {
		t = m - x[i];
		if(t < 0) break;
		cnt = max(cnt, (t / c) * 2ll + i);
	}
	printf("%lld\n", cnt);
	return 0;
}
