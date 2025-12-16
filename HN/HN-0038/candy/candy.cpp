#include<bits/stdc++.h>
using namespace std; 
#define endl '\n'
using LL = long long; 
#define fer(i, a, b, args...) for(int i = (a), ##args; i <= (b); i ++)
#define fel(i, a, b, args...) for(int i = (a), ##args; i >= (b); i --) 
#define fcr(i, a, b, args...) for(int i = (a), ##args; i < (b); i ++)
#define fcl(i, a, b, args...) for(int i = int(a) - 1, ##args; i >= (b); i --)
template <typename T> void chmax(T &x, T y) { if(y > x) x = y; }
template <typename T> void chmin(T &x, T y) { if(y < x) x = y; }
#define fi first
#define se second
constexpr int N = 2e5 + 10; 
int n; LL m; 
LL a[N]; 
signed main() {
	freopen("candy.in", "r", stdin); 
	freopen("candy.out", "w", stdout); 
	ios::sync_with_stdio(0); 
	cin.tie(0); cout.tie(0); 
	cin >> n >> m; 
	LL mn = LONG_LONG_MAX; 
	fer(i, 1, n) {
		LL x, y; 
		cin >> x >> y; 
		a[i] = x; 
		chmin(mn, x + y); 
	}
	sort(a + 1, a + n + 1); 
	LL sum = 0; 
	LL ans = 0; 
	fer(i, 0, n) {
		sum += a[i]; 
		if(m >= sum) {
			// cout << i << " : " << sum << ' ' << (m - sum) / mn << endl; 
			chmax(ans, i + (m - sum) / mn * 2); 
		}
	}
	cout << ans << endl; 
	return 0; 
}