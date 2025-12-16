#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, x[100005], y[100005], ans = 0;
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++){
		cin >> x[i] >> y[i];
		y[i] += x[i];
	}
	sort(y + 1, y + n + 1);
	sort(x + 1, x + n + 1);
	int now = 0;
	for (int i = 0; i <= n; i++){
		now += x[i];
		ans = max(ans, i + (m - now) / y[1] * 2);
	}
	cout << ans << endl;
	return 0;
}
