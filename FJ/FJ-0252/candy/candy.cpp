#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int z = 1e5 + 7;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int n;
ll m, mn, ans, a[z];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	cin >> n >> m; mn = inf;
	ll b;
	for(int i = 1; i <= n; ++i) {
		cin >> a[i] >> b;
		mn = min(mn, a[i] + b);
	} 
	sort(a + 1, a + n + 1);
	ll sm = 0;
	for(int i = 0; i <= n && sm <= m; ++i, sm += a[i]) 
		ans = max(ans, i + (m - sm) / mn * 2);
	cout << ans << "\n";
	return 0;
} 
