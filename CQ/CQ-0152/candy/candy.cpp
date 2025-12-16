#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<ll, int>;

ll n, m, ans;
struct node {
	ll x, y;
}a[100010];
ll sum[100010], mn = 0x3f3f3f3f3f3f3f3f;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i].x >> a[i].y;
	sort(a+1, a+n+1, [](node x, node y) -> bool {
		return x.x < y.x;
	});
	for (int i = 1; i <= n; i++) {
		mn = min(mn, a[i].x+a[i].y);
		sum[i] = sum[i-1]+a[i].x;
	}
	for (int i = 0; i <= n; i++) {
		ans = max(ans, (m-sum[i])/mn*2+i);
	}
	printf("%lld\n", ans);
}
