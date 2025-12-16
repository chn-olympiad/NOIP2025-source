/*

注意到至多有一种被选两次。枚举即可。

upd:188。燃尽了。 

*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n, x[100002], y[100002], m, ans, c, minn = 0x3f3f3f3f3f3f3f3f;
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (ll i = 1; i <= n; i ++ ) cin >> x[i] >> y[i], minn = min(minn, x[i] + y[i]);
	sort(x + 1, x + n + 1);
	ans = m / minn * 2;
	for (ll i = 1; i <= n && m >= x[i]; i ++ ) {
		m -= x[i];
		c ++;
		ans = max(ans, m / minn * 2 + c);
	}
	cout << ans;
} 
