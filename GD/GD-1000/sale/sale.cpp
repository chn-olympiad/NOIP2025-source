#include <bits/stdc++.h>
using namespace std;
#define eb emplace_back
#define ep emplace
#define fi first
#define se second
#define lbd lower_bound
#define ubd upper_bound
#define mathmod(a) (((a) % MOD + MOD) % MOD)
#define mem(a, b, c) memset((a), (b), (c) * sizeof((a)[0]))
#define cpy(a, b, c) memcpy((a), (b), (c) * sizeof((b)[0]))
#define all(a) (a).begin(), (a).end()
typedef long long ll; typedef unsigned long long ull;
typedef double db; typedef long double ld;
typedef pair<int, int> pii; typedef tuple<int, int, int> t3;
template<typename T, typename U> const T &ckmx(T &x, const U &y){ return x = max(x, (T)y); }
template<typename T, typename U> const T &ckmn(T &x, const U &y){ return x = min(x, (T)y); }

#define file(a) freopen(#a ".in", "r", stdin), freopen(#a ".out", "w", stdout)

const int N = 5005;
const int MOD = 998244353;
int n, m, a[N], _a[N], C[N][N], pw[N], ans;

int res;
int pls(int x, int y) { return (res = x + y) >= MOD ? res - MOD : res; }
void add(int &x, int y){ if((x += y) >= MOD) x -= MOD; }

void solve() {
	ans = 0;
	cin >> n >> m;
	for(int i = 1; i <= n; i++) cin >> a[i];
	sort(a + 1, a + n + 1, greater<int>());
	cpy(_a + 1, a + 1, n), reverse(_a + 1, _a + n + 1);
	for(int i = 1; i <= n; i++) for(int j = i + 1; j <= n; j++)
		if(a[i] > a[j] && a[i] < a[j] << 1 && m >= i + 1)
			add(ans, 1ll * C[j - 2][min(m - i - 1, n + 1)] * pw[ubd(_a + 1, _a + n - j + 1 , a[i] - a[j] - 1) - _a - 1] % MOD);
	cout << mathmod(pw[n] - ans) << '\n';
}

int main() {
	file(sale);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	for(int i = 0; i < N; i++) {
		C[i][0] = C[i][i] = 1, pw[i] = i ? pls(pw[i - 1], pw[i - 1]) : 1;
		for(int j = 1; j < i; j++) C[i][j] = pls(C[i - 1][j - 1], C[i - 1][j]);
	}
	for(int Sub, Cas, i = (cin >> Sub >> Cas, 1); i <= Cas; i++) solve();
	cout << flush;
	return 0;
}
/*
5 5
48 33 25 24 24
*/
