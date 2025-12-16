#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3;
const int P = 998244353;

int id, T;

int n, mm;
struct node{
	int x, y;
	int num;
}a[N + 5];
inline bool cmp(node x, node y){
	return (x.x == y.x) ? (x.num < y.num) : x.x > y.x;
}

int d[(N * 10) + 10];
int sum[(N * 10) + 10], inv[(N * 10) + 10];
inline int qpow(int x, int k){
	int s = 1;
	while(k){
		// cout << k << ' ';
		if(k & 1) s = s * x % P;
		x = x * x % P;
		k >>= 1;
		// cout << s << ' ' << x << ' ' << '\n';
	}
	return s;
}
inline void work(){
	int n = N;
	d[0] = 1;
	for(int i = 1; i <= n; ++ i) d[i] = 2ll * d[i - 1] % P;
	sum[0] = 1;
	for(int i = 1; i <= n; ++ i) sum[i] = i * sum[i - 1] % P;
	inv[n] = qpow(sum[n], P - 2);
	for(int i = n; i >= 1; -- i) inv[i - 1] = i * inv[i] % P;
	// for(int i = 1; i <= n; ++ i) cout << sum[i] * inv[i] % P << '\n';
}
inline int C(int p, int q){
	if(p < q) return 0;
	return (sum[p] * inv[q] % P) * inv[p - q] % P;
}

inline int count(int k, int t, int M){
	int s = 0;
	M = M - k - t;
	for(int i = 0; i <= k; ++ i){
		s = (s + C(k, i) * C(t, i - M) % P) % P;
	}
	return s;
}

int ans;
inline void solve(int p){
	int l = n + 1;
	for(int i = p + 1; i <= n; ++ i){
		if(a[p].y >= a[i].x){
			l = i;
			break;
		}
	}
	// cout << '!' << '\n';
	// cout << p << ' ' << l << '\n';
	for(int i = l - 1; i > p; -- i){
		int m = 0;
		for(int j = l; j <= n; ++ j){
			if(a[i].x + a[j].x < a[p].x){
				m = n - j + 1;
				break;
			}
		}
		if(m == 0 && a[i].x == a[p].x) continue;
		int k = p - 1, t = i - p - 1;
		int M = mm - 2;
		// cout << i << ' ' << p << ": " << k << ' ' << t << ' ' << M << ' ' << m << '\n';
		if(M < k) continue;
		if(k + k + t < M) continue;
		// cout << "?\n";
		// cout << d[m] << '\n';
		// cout << count(k, t, M) * d[m] % P << '\n';
		ans = (ans + (count(k, t, M) * d[m] % P)) % P;
	}
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	// n = 10;
	work();
	// // cout << qpow(2, 4) << '\n';
	// cout << C(3, 2) << ' ' << C(6, 3) << '\n';
	// return 0;

	cin >> id >> T;
	// T = 5;

	while(T --){
	
	cin >> n >> mm;
	for(int i = 1; i <= n; ++ i){
		cin >> a[i].y;
		a[i].x = (a[i].y << 1);
		a[i].num = i;
	}

	// cout << m << '\n';
	sort(a + 1, a + n + 1, cmp);
	for(int i = 1; i <= n; ++ i) solve(i);

	cout << (d[n] - ans + P) % P << '\n';
	ans = 0;
	}


	return 0;
}