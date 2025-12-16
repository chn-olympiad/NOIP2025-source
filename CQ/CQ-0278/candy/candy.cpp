#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double lf;
int n;
ll m;
struct node{
	ll x, y;
} a[200100];
bool cmp1(node a, node b) {
	if (a.x + a.y == b.x + b.y) {
		return a.x < b.x;
	}
	return a.x + a.y > b.x + b.y;
}
bool cmp(node a, node b) {
	return a.x < b.x;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
	}
	sort(a + 1, a + n + 1, cmp1);
	sort(a + 1, a + n, cmp);
	ll sum = 0, ans = m / (a[n].x + a[n].y) * 2;
	if (ans / 2 * (a[n].x + a[n].y) + a[n].x <= m) ans++;
	for (int i = 1; i < n; i++) {
		sum += a[i].x;
		if (sum > m) break;
		ll q = (m - sum) / (a[n].x + a[n].y) * 2;
		if (sum + q / 2 * (a[n].x + a[n].y) + a[n].x <= m) q++;
		ans = max(ans, i + q);
	}
	cout << ans << '\n';
	return 0;
}

/*
my LUOGU UID is 928955

follow me if you see this code :)
*/