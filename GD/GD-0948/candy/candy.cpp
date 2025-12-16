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

const int N = 1e5 + 7;

LL n, m, x[N], y[N], mn = 1e18, ans;

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  n = read(), m = read();
  F(i, 1, n) x[i] = read(), y[i] = read();
  F(i, 1, n) Fmin(mn, x[i] + y[i]);
  sort(x + 1, x + n + 1);
  for (LL i = 0, j = 0; i <= n; j += x[++ i]) {
  	if (j > m) break;
  	Fmax(ans, i + (m - j) / mn * 2);
  }
  cout << ans << '\n';
  return 0;
}
 
