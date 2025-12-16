#include <bits/stdc++.h>
#define int long long 
const int N = 1e5 + 5; 
using namespace std; 
int n, R, ans; 
int a[N], b[N]; 
struct Node {
	int v, id; 
	bool flag; 
};
inline bool operator < (Node X, Node Y) {
	return X.v > Y.v; 
}
inline void solve() {
	cin >> n >> R; 
	for(int i = 1; i <= n; ++i) cin >> a[i] >> b[i]; 
	int mn = a[1] + b[1], id = 1; 
	for(int i = 2; i <= n; ++i)
		if(a[i] + b[i] < mn) mn = a[i] + b[i], id = i; 
	ans = R / mn * 2; 
	int ln = R / mn * 2; R %= mn; 
	sort(a + 1, a + n + 1); 
	for(int i = 1; i < n; ++i) {
		if(a[i] >= mn || !ln) break; 
		if(a[i] <= R) ++ans, R -= a[i]; 
		else if(i + 1 < n && a[i] + a[i + 1] < mn) R = R + mn - a[i] - a[i + 1], ++i, --ln; 
	}
	ans += R / mn * 2; 
	cout << ans << "\n"; 
	return ; 
}
signed main() {
	freopen("candy.in", "r", stdin); 
	freopen("candy.out", "w", stdout); 
	ios::sync_with_stdio(false); 
	cin.tie(0); cout.tie(0); 
	solve(); 
	return 0; 
}
