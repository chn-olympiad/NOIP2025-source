#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MXN = 5005;
const int P = 998244353;
int N, M, val[MXN], ans;
int comb[MXN][MXN], pw2[MXN];

void work() {
  cin >> N >> M;
  for (int i(0); i != N; ++i) cin >> val[i];
  ans = pw2[N];
  sort(val, val + N, greater<>());
  for (int i(0); i != N; ++i) {
    for (int j(i + 1); j != N; ++j) {
      if (val[j] == val[i]) continue;
      if (2 * val[j] <= val[i]) continue;
      int k(max<int>(upper_bound(val, val + N, val[i] - val[j], greater<>()) - val, j + 1));
      int c1(pw2[N - k]);
      k = M - 2 - i;
      if (k < 0) continue;
      int l(max(0, M - 2 - i - j + i + 1));
      int r(min(i, M - 2 - i));
      if (l > r) continue;
      int c2(0);
      for (int x(l); x <= r; ++x)
        c2 = (c2 + ll(comb[i][x]) * comb[j - i - 1][k - x]) % P;
      ans = (ans + ll(P - c1) * c2) % P;
    }
  }
  cout << ans << '\n';
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin.tie(nullptr)->sync_with_stdio(false);
  for (int i(0); i != MXN; ++i)
    for (int j(comb[i][0] = 1); j <= i; ++j)
      comb[i][j] = (comb[i - 1][j - 1] + comb[i - 1][j]) % P;
  for (int i(pw2[0] = 1); i != MXN; ++i) pw2[i] = pw2[i - 1] * 2 % P;
  int T(0);
  for (cin >> T >> T; T--;) work();
  return 0;
}

