#include <bits/stdc++.h>
#define F(i, l, r) for (int i = l; i <= r; i ++)
#define G(i, r, l) for (int i = r; i >= l; i --)
using namespace std;
typedef long long LL;

template <typename T>
void Fmin(T &x, T y) { x = x < y ? x : y; }
template <typename T>
void Fmax(T &x, T y) { x = x > y ? x : y; }

LL read() {
  LL x = 0, p = 0;
  char c = getchar();
  while (c < '0' || c > '9')
  	p ^= (c == '-'), c = getchar();
  while (c >= '0' && c <= '9')
  	x = x * 10 + c - '0', c = getchar();
  return (p ? -x : x);
}

const int N = 10007, MOD = 998244353;

auto fplus = [](int x, int y) { return x + y < MOD ? x + y : x + y - MOD; };
auto fminus = [](int x, int y) { return x < y ? x - y + MOD : x - y; };
auto Fplus = [](int &x, int y) { x = fplus(x, y); };
auto Fminus = [](int &x, int y) { x = fminus(x, y); };

int n, m, a[N], C[N][N], pw[N], ans;

void solve() {
  n = read(), m = read();
  F(i, 1, n) a[i] = read();
  sort(a + 1, a + n + 1, greater<int> ()), ans = 0;
  for (int i = 1, j = 1; i <= min(n, m - 1); i ++) {
  	while (j < n && a[j + 1] * 2 > a[i]) j ++;
  	for (int k = j, l = j + 1; k > i; k --) {
  	  while (l <= n && a[l] + a[k] >= a[i]) l ++;
  	  if (a[k] < a[i]) Fplus(ans, (LL) C[k - 2][m - i - 1] * pw[n - l + 1] % MOD);
	}
  }
  cout << fminus(pw[n], ans) << '\n';
} 

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  pw[0] = 1;
  F(i, 1, N - 1) pw[i] = 2 * pw[i - 1] % MOD;
  F(i, 0, N - 1) {
  	C[i][0] = 1;
  	F(j, 1, i)
  	  C[i][j] = fplus(C[i - 1][j], C[i - 1][j - 1]);
  }
  int c = read(), T = read();
  while (T --) solve();
  return 0;
}
 
