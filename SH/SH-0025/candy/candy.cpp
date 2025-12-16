#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 1e5 + 10;
int n, x[N], y[N];
ll m, ans;

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (int i = 1, a, b; i <= n; i++){
		cin >> a >> b, x[i] = a + b, y[i] = a;
	}
	sort(x + 1, x + n + 1);
	sort(y + 1, y + n + 1);
	ll sum = 0;
	for (int i = 0; i <= n; i++){
		sum += y[i], ans = max(ans, i + (m - sum) / x[1] * 2);
	}
	cout << ans << endl;
	return 0;
}
