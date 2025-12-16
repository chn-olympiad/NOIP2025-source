#include <bits/stdc++.h>
using namespace std;
#define RPPLUS
typedef long long ll;
const int N = 1e5 + 10;
int n, minn;
ll m, orians, orim;
struct node { int fi, se; } a[N];
bool cmp(const node &x, const node &y) {
	return x.fi < y.fi;
}
inline ll calc(ll x) {
	ll ans = orians - (x << 1ll), mm = orim + minn * x;
	if(ans < 0) return -1e18;
	for(int i = 1; i <= n; ++i) {
		mm -= a[i].fi;
		if(mm >= 0) ++ans;
		else break;
	}
	return ans;
}
signed main() {
	#ifdef RPPLUS
		freopen("candy.in", "r", stdin);
		freopen("candy.out", "w", stdout);
		cin.tie(0), cout.tie(0);
		ios::sync_with_stdio(0);
	#endif
	cin >> n >> m;
	minn = 2e9;
	for(int i = 1; i <= n; ++i)	{
		cin >> a[i].fi >> a[i].se;
		minn = min(minn, a[i].fi + a[i].se);
	}
	ll ans = (m / minn) << 1ll;
	ll maxx = ans;
	m %= minn;
	orians = ans, orim = m;
	sort(a + 1, a + n + 1, cmp);
	int pl = 0, pr = ans >> 1;
	while(pr - pl >= 3) {
		int dt = (pr - pl) / 3;
		ll mid1 = (ll)pl + dt, mid2 = (ll)pr - dt;
		if(calc(mid1) >= calc(mid2)) pr = mid2;
		else pl = mid1;
	}
	for(int tmp = pl; tmp <= pr; ++tmp)
		maxx = max(maxx, calc(tmp));
	cout << maxx;
	return 0;
}