#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = (int)1e5 + 5;
const int _N = N + 5;
const ll INF = (ll)1e18 + 5; 
struct Can {ll x, y;} can[_N];
bool cmp1(Can c1, Can c2) {return c1.x < c2.x;}
bool cmp2(Can c1, Can c2) {return c1.x + c1.y < c2.x + c2.y;}
inline void TEST1(int n) {for(int i = 1; i <= n; i++) cout << i << ": " << can[i].x << "+" << can[i].y << "=" << can[i].x + can[i].y << endl;}
inline void TEST2(int ans, int m) {cout << "CUR ANS: " << ans << " CUR M: " << m << endl;}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	ll n, m; cin >> n >> m;
	ll minv = INF, ans = 0;
	for(int i = 1; i <= n; i++) {
		cin >> can[i].x >> can[i].y;
		minv = min(minv, can[i].x + can[i].y);
	}
	sort(can + 1, can + n + 1, cmp1);
	//cout << "CMP 1:" << endl; TEST1(n);
	int cx = 0;
	for(int i = 1; i <= n; i++) {
		if(can[i].x * 2 > minv) break;
		cx = can[i].x;
		m -= cx; if(m < 0) break;
		ans++; 
	}
	//TEST2(ans, m);
	//sort(can + 1, can + n + 1, cmp2);
	//cout << "CMP 2:" << endl; TEST1(n);
	if(m > 0) {
		ll rst = m / minv * 2; 
		ans += rst;
		m -= rst / 2 * minv;
		if(m + cx >= minv) ans++;
	}
	cout << ans;
	return 0;
}
