#include<bits/stdc++.h>
using namespace std; 
#define endl '\n'
using LL = long long; 
using ULL = unsigned long long; 
#define fer(i, a, b, args...) for(int i = (a), ##args; i <= (b); i ++)
#define fel(i, a, b, args...) for(int i = (a), ##args; i >= (b); i --) 
#define fcr(i, a, b, args...) for(int i = (a), ##args; i < (b); i ++)
#define fcl(i, a, b, args...) for(int i = int(a) - 1, ##args; i >= (b); i --)
template <typename T> void chmax(T &x, T y) { if(y > x) x = y; }
template <typename T> void chmin(T &x, T y) { if(y < x) x = y; }
#define fi first
#define se second
constexpr int N = 2e5 + 10; 
int n, q; 
LL a[N], sum[N]; 
LL s[N]; 
#define lowbit(x) ((x)&-(x))
void change(int x, LL v) {
	for(; x <= n; x += lowbit(x))
		chmax(s[x], v); 
}
LL query(int x) {
	LL ans = LONG_LONG_MIN; 
	for(; x; x -= lowbit(x))
		chmax(ans, s[x]); 
	return ans; 
}
signed main() {
	// freopen("query2.in", "r", stdin); 
	freopen("query.in", "r", stdin); 
	freopen("query.out", "w", stdout); 
	ios::sync_with_stdio(0); 
	cin.tie(0); cout.tie(0); 
	cin >> n;
	fer(i, 1, n) {
		cin >> a[i]; 
		sum[i] = sum[i - 1] + a[i]; 
	}
	cin >> q; 
	int L, R; 
	while(q --) {
		cin >> L >> R; 
		ULL ans = 0; 
		fer(i, 1, n) s[i] = LONG_LONG_MIN; 
		fel(j, n, 1) {
			fer(i, max(j - R + 1, 1), j - L + 1) {
				change(max(i, 1), sum[j] - sum[i - 1]); 
			}
			ans ^= (ULL)(j) * (ULL)query(j); 
		}
		cout << ans << endl; 
	}
	return 0; 
}