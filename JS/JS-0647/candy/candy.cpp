#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, k, x[100010], y[100010], mn=1e18, ans;
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> k;
	for (int i=1; i<=n; i++){
		cin >> x[i] >> y[i];
		mn = min(mn, x[i]+y[i]);
	}
	sort(x+1, x+n+1);
	ans = k / mn * 2;
	for (int i=1; i<=n; i++){
		if (k < x[i])
			break;
		k -= x[i];
		ans = max(ans, k/mn*2+i);
	}
	cout << ans << '\n';
	return 0;
}