#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <cmath>
#include <map>
#include <queue>
#include <stack>
#define ll long long
using namespace std;
const int MAXN = 1e6 + 5;
const ll INF = 3e18 + 5;
const ll MOD = 998244353;

int n, m;
double A[MAXN];
int W[MAXN];
ll ans = 0;
struct Node {
	double val, a; int id;
};
Node C[MAXN];

void Clear() {
	ans = 0; return ;
}

bool cmp(const Node &x, const Node &y) {
	if(x.val == y.val) {
		if(x.a != y.a) return x.a > y.a;
		else return x.id < y.id;
	}
	return x.val > y.val;
}
double f[21];

double DP() {
	memset(f, 0, sizeof(f));
	for(int i = 1; i <= n; i ++) 
		for(int j = m; j >= W[i]; j --) 
			f[j] = max(f[j], f[j - W[i]] + A[i]);
	return f[m];
}

void Dfs_1(int pos) {
	if(pos > n) {
		for(int i = 1; i <= n; i ++) C[i].val = 1.0 * A[i] / W[i], C[i].id = i, C[i].a = A[i];
		sort(C + 1, C + n + 1, cmp);
		int least = m; double now = 0;
		for(int i = 1; i <= n; i ++) {
			if(least >= W[C[i].id]) least -= W[C[i].id], now += A[C[i].id];
		}
		double ret = DP();
		if(now == ret) ans ++;
		return ;
	}
	for(int i = 1; i <= 2; i ++) W[pos] = i, Dfs_1(pos + 1);
}

void Solve_1() {
	Clear();
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) cin >> A[i];
	Dfs_1(1);
	cout << ans << "\n";
	return ;
}

ll Quick_pow(ll a, ll b) {
	ll ret = 1;
	while(b) {
		if(b & 1) ret = ret * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return ret;
}

void Solve_A() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) cin >> A[i];
	cout << Quick_pow((ll)2, (ll)n) << "\n";
	return ;
}

void Solve_3() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) cin >> A[i];
	cout << Quick_pow((ll)2, (ll)n) << "\n";
	return ;
}

bool cmp_A(const double &x, const double &y) {
	return x < y;
} 

ll fac[MAXN];
void Init() {
	fac[0] = 1;
	for(int i = 1; i <= 100000; i ++) fac[i] = fac[i - 1] * (ll)i % MOD;
	return ;
}

ll Cc(int x, int y) {
	if(y > x) return 0;
	return fac[x] * Quick_pow(fac[x - y], MOD - 2) % MOD * Quick_pow(fac[y], MOD - 2) % MOD;
}

void Solve_4() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) cin >> A[i];
	sort(A + 1, A + n + 1, cmp_A);
	double Maxx = A[n]; int sum = 1, len = 0, cnt = 0;
	for(int i = n - 1; i; i --) {
		if(A[i] == Maxx) sum ++;
		else { len = i; break ; }
	}
	int ccnt = 0;
	for(int i = 1; i <= len; i ++) {
		if(A[i] * 2 >= Maxx) ccnt ++;
	}
	ll ans = Quick_pow(2, n);
	for(int i = 1; i <= ccnt; i ++) {
		for(int j = 0; j <= ccnt - 1; j ++) {
			ll val = Cc(ccnt - i, j);
			ans = (ans - val + MOD) % MOD;
		}
	}
	cout << ans << "\n";
	return ;
}

int main() {
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int c, T;
	cin >> c >> T;
	if(c <= 5) {
		while(T --) Solve_1();
		return 0;
	}
	if(c = 18) {
		while(T --) Solve_A();
		return 0;
	}
	if(c == 16) {
		while(T --) Solve_3();
		return 0; 
	}
	if((7 <= c && c <= 9) || (c == 14) || (c == 15)) {
		Init();
		while(T --) Solve_4();
		return 0;
	}
	
	return 0;
	
}

