#include <bits/stdc++.h>
#define int long long 
const int N = 5e3 + 5, mod = 998244353; 
using namespace std; 
int cc, n, m, ans; 
struct Node {
	int v, id; 
} a[N];
int fac[N << 1], inv[N << 1], qz[N << 1][N]; 
inline int ksm(int ds, int zs) {
	if(!zs) return 1; 
	int x = ksm(ds, zs >> 1); 
	return (zs & 1 ? ds : 1) * x % mod * x % mod; 
}
inline int C(int n, int m) {
	if(!m) return 1; 
	if(m > n || n < 1) return 0; 
	return fac[n] * inv[m] % mod * inv[n - m] % mod; 
}
inline int work1(int x) {
	if(x + 1 > m) return 0; 
	int L, R = 0; 
	int cnt = 0; 
	for(int i = x + 1; i <= n; ++i)
		if(a[i].v * 2 < a[x].v || (a[i].v * 2 == a[x].v && a[i].id > a[x].id)) ++cnt; 
	L = ksm(2, cnt); 
	R = C(x - 1, m - x - 1); 
	return L * R % mod; 
}
inline int work2(int x) {
	int sum = 0; 
	if(x == 1) return ksm(2, n - x); 
	for(int i = 1; i <= x; ++i) {
		if(2 * (i - 1) + 1 < m) continue; 
		sum = (sum + C(i - 1, m - i)) % mod; 
	}
	int id = n, L = x, R = x - 1, ln, sy; 
	while(id > x) {
		while(L > 1 && (a[L - 1].v < a[id].v * 2 || (a[L - 1].v == a[id].v * 2 && a[L - 1].id > a[id].id))) --L; 
		while(R > L && (a[R - 1].v * 2 < a[id].v || (a[R - 1].v * 2 == a[id].v && a[R - 1].id > a[id].id))) --R; 
		if(L < x) {
			ln = R - L + 1; sy = L - 1; 
			if(m - sy - 1 > sy) {
				int ls = m / 2; 
				sy = ls; 
			}
			sum = (sum + (((qz[sy][min(sy, m - sy - 1)] - qz[sy][max(m - ln - sy - 1 - 1, 0LL)]) % mod * ksm(2, n - id) % mod + mod) % mod)) % mod; 
//			cout << (((qz[sy][min(sy, m - sy - 1)] - qz[sy][max(m - ln - sy - 1 - 1, 0LL)]) % mod * ksm(2, n - id) % mod + mod) % mod) << "\n"; 
//			cout << id << " " << L << " " << R << " " << sy << " " << id << "\n"; 
		}
		--id; 
	}
	return sum; 
} 
bool cmp(Node P, Node Q) {
	return P.v ^ Q.v ? P.v > Q.v : P.id < Q.id; 
}
inline void solve() {
	cin >> n >> m; 
	for(int i = 1; i <= n; ++i) cin >> a[i].v, a[i].id = i; 
	sort(a + 1, a + n + 1, cmp); 
//	memset(f, 0, sizeof f); 
	for(int i = 1; i <= n; ++i){
		if(2 * i < m) continue; 
//		cout << i << "\n"; 
		ans = (ans + work1(i)) % mod; 
		ans = (ans + work2(i)) % mod; 
	}
//	cout << "ans = " << ans << "\n"; 
	cout << ans << "\n"; 
	return ; 
}
inline void init() {
	inv[0] = fac[1] = inv[1] = 1; 
	for(int i = 2; i <= 10000; ++i) fac[i] = fac[i - 1] * i % mod, inv[i] = ksm(fac[i], mod - 2); 
	for(int i = 1; i <= 10000; ++i) {
		for(int j = 0; j <= (i + 1) / 2; ++j)
			qz[i][j] = qz[i][i - j] = C(i, j); 
		for(int j = 1; j <= i; ++j) (qz[i][j] += qz[i][j - 1]) %= mod; 
	}
	return ; 
}
signed main() {
	freopen("sale.in", "r", stdin); 
	freopen("sale.out", "w", stdout); 
	ios::sync_with_stdio(false); 
	cin.tie(0); cout.tie(0); 
	init(); 
	int _; cin >> cc >> _; 
	while(_--) solve(); 
	return 0; 
}
