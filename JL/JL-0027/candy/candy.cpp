#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10, Inf = 1e18;
struct node {
	int x, y;
	bool operator < (const node &W) const { return x < W.x; }
} v[N];
bool st[N]; int t[N];
int n, m, mn = Inf, res;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
	ios :: sync_with_stdio(false); cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i ++ ) cin >> v[i].x >> v[i].y, mn = min(mn, v[i].x + v[i].y);
	sort(v + 1, v + n + 1);
	// cout << mn << '\n';
	for(int i = 1; i <= n; i += 2) {
        // cout << v[i].x << ' ' << v[i + 1].x << '\n';
        if(v[i].x + v[i + 1].x > mn) break;
		m -= v[i].x + v[i + 1].x; res += 2;
		st[i] = st[i + 1] = 1;
	}
	// cout << m << '\n';
	int p = m / mn, r = m - 1.0 * (m / mn) * mn;
	for(int i = 1; i <= n; i ++ ) {
		if(!st[i]) t[i] = v[i].x;
		else t[i] = v[i].y;
	}
	sort(t + 1, t + n + 1);
	for(int i = 1; i <= n; i ++ ) {
        // cout << t[i] << '\n';
		if(t[i] > r) break;
		r -= t[i], res ++ ;
	}
	cout << p * 2 + res << '\n';
	return 0;
}
