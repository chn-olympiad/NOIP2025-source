#include <bits/stdc++.h>
using namespace std;
#define ll long long 
const int N = 1e5 + 10;
ll n, m;
struct member {
	ll x, y, sum;
} a[N], b[N];
bool cmp1(member a, member b) {
	if(a.sum == b.sum) return a.x < b.x;
	else return a.sum < b.sum;
} 
bool cmp2(member a, member b) {
	return a.x < b.x;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld %lld", &n, &m);
	for(int i = 1; i <= n; i++) {
		scanf("%lld %lld", &a[i].x, &a[i].y);
		a[i].sum = a[i].x + a[i].y;
		b[i] = a[i];
	}
	sort(a + 1, a + n + 1, cmp1);
	sort(b + 1, b + n + 1, cmp2);
	ll ans = m / (a[1].sum) * 2ll;
	for(int i = 1; i <= n; i++) {
		if(m < b[i].x) continue;
		m -= b[i].x;
		ans = max(ans, i + (2ll * m / a[1].sum));
	}
	printf("%lld", ans);
	return 0;
}

