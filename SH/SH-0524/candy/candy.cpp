#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
const int N = 1e5;
int n;
ll m, l = LLONG_MAX, x_arr[N + 5], ans;

signed main(){
	int y;
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> n >> m;
	for(int i = 1; i <= n; ++ i){
		cin >> x_arr[i] >> y;
		l = min(l, x_arr[i] + y + 0ll);
	}
	sort(x_arr + 1, x_arr + n + 1);
	for(int i = 0; i <= n; ++ i){
		x_arr[i] += x_arr[i - 1];
		ans = max(ans, i + ((m - x_arr[i]) / l) * 2);
		#ifdef LOCAL
			cout << x_arr[i] << ' ' << i + ((m - x_arr[i]) / l) * 2 << '\n';
		#endif
	}
	cout << ans;
}

