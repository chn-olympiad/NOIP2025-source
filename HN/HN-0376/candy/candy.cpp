#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 7;
int n, m, a[N], mn = 1e15, sum, ans;

signed main(){
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		int x, y; cin >> x >> y;
		a[i] = x, mn = min(mn, x + y);
	}
	sort(a + 1, a + 1 + n);
	for(int i = 0; i <= n; i++){
		sum += a[i];
		if(sum > m) break;
		ans = max(ans, i + (m - sum) / mn * 2);
	}
	cout << ans;
	return 0;
}
