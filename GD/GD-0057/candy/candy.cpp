#include <bits/stdc++.h>
using namespace std;
#define int long long 
const int N = 1e5 + 5;
int x[N], z[N], n, m, mnz = 1e18;
signed main(){
	cin.tie(nullptr)->sync_with_stdio(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; ++i){
		int y;
		cin >> x[i] >> y;
		z[i] = x[i] + y;
		mnz = min(mnz, z[i]);
	}
	sort(x + 1, x + 1 + n);
	int ans = 2 * (m / mnz), sm = 0;
	for(int i = 1; i <= n; ++i){
		sm += x[i];
		if(sm > m) break;
		ans = max(ans, i + 2 * ((m - sm) / mnz));
	}
	cout << ans << '\n';
	return 0;
}



