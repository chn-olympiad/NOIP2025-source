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

const int N = 367, MOD = 998244353;

auto fplus = [](int x, int y) { return x + y < MOD ? x + y : x + y - MOD; };
auto fminus = [](int x, int y) { return x < y ? x - y + MOD : x - y; };
auto Fplus = [](int &x, int y) { x = fplus(x, y); };
auto Fminus = [](int &x, int y) { x = fminus(x, y); };

vector<int> ch[N];
int n, m, siz[N], dp[N][N][N], f[N][N], g[N][N];

void dfs(int x) {
  siz[x] = 0;
  int s = 1;
  for (int i : ch[x]) dfs(i), s += siz[i];
  F(i, 0, s) F(j, 0, s - i) dp[x][i][j] = 0;
  F(i, 0, s) F(j, 0, s - i) f[i][j] = 0;
  for (int i : ch[x]) {
  	F(j, 0, siz[x]) F(k, 0, siz[x] - j) g[j][k] = f[j][k], f[j][k] = 0;
	F(j, 0, siz[x]) F(k, 0, siz[x] - j) F(o, 0, siz[i]) F(p, 0, siz[i] - o)
	  Fmax(f[max(j, o)][k + p], g[j][k] + dp[i][o][p]);
	siz[x] += siz[i];
  }
  F(i, 0, siz[x]) F(j, 0, siz[x] - i) F(k, 0, j + 1)
  	Fmax(dp[x][i + k][j + 1 - k], f[i][j] + i + k);
  siz[x] ++; 
}

void solve() {
  n = read(), m = read();
  F(i, 1, n) ch[i].clear();
  F(i, 2, n) ch[read()].push_back(i);
  dfs(1);
  int ans = 0;
  F(i, 1, n) Fmax(ans, dp[1][i][0]);
  cout << ans << '\n';
} 

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  int T = read();
  while (T --) solve();
  return 0;
}
 
