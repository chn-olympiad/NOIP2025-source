#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e5 + 10;
ll n, m; vector <ll> k;
ll f [N], x [N], y [N];
int main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
    scanf ("%lld %lld", &n, &m);
    bool flag = true;
    for (int i = 1; i <= n; i ++) {
    	scanf ("%lld %lld", &x [i], &y [i]);
    	if (x [i] != y [i]) flag = false;
	}
	if (flag) {
		ll minn = 1e18;
		for (int i = 1; i <= n; i ++)
			minn = min (minn, x [i]);
		cout << m / minn;
		return 0; 
	}
    for (int i = 1; i <= n; i ++) {
    	ll xx = x [i], yy = y [i];
    	for (int j = m; j >= xx; j --)
			f [j] = max (f [j], f [j - xx] + 1);
		for (int j = xx + yy; j <= m; j ++)
			f [j] = max (f [j], f [j - xx - yy] + 2);
	}
	cout << f [m];
}
// 70pts
