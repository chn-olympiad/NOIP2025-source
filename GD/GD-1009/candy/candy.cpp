#include <bits/stdc++.h>
#define ll long long
#define pii pair<ll, ll>
#define fir first
#define sec second
using namespace std;

const int N = 1e5 + 5;
const int inf = 0x3f3f3f3f;
const int mod = 998244353;

ll n, m;
pii a[N];

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n >> m;
	ll mn = 2e18;
	for (int i = 1; i <= n; i++) cin >> a[i].fir >> a[i].sec, mn = min(mn, a[i].fir + a[i].sec);
	sort(a + 1, a + n + 1);
	ll ans = 0, sum = 0;
	for (int i = 0; i <= n; i++){
		sum += a[i].fir;
		if (sum > m) break;
		ans = max(ans, i + (m - sum) / mn * 2ll);
	}
	cout << ans;
	return 0;
}
/*
2 10
4 1
3 3
*/
