#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int maxn=1e5+100;
ll mine = 0x3f3f3f3f3f3f3f3f;
ll x[maxn];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	ll n, m; cin >> n >> m;
	for (int i=1; i<=n; i++) {
		ll y; cin >> x[i] >> y;
		mine = min(mine, x[i] + y);
	}
	
	sort(x+1, x+n+1);
	
	ll ans = 2 * (m / mine), sumx = 0;
	for (int i=1; i<=n; i++) {
		sumx += x[i];
		ans = max(ans, 
			i + 2 * ((m - sumx) / mine)
		);
	}
	
	cout << ans;
	
	return 0;
}

