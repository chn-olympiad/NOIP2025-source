#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int mod = 998244353;
int n, m, a[5005], C[5005][5005];
void solve() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  int pw = 1;
  for (int i = 1; i <= n; i++) pw = pw * 2 % mod;
  if (m == 1) {
    cout << pw << endl;
    return;
  }
  int ans = 0;
  sort(a + 1, a + n + 1, greater<int>());
  // for (int i = 1; i <= n; i++) cerr << a[i] << ' ';
  // cerr << endl;
  int lmt = 1;
  for (int i = 1; i <= n; i++) {
    while (a[i] * 2 <= a[lmt]) ++lmt;
    int sum = 1, k = n;
    for (int j = i - 1; j >= lmt; j--) {
      if (a[j] == a[i]) continue;
      while (a[k] + a[i] < a[j]) --k, sum *= 2, sum %= mod;
      // cerr << i << ' ' << j << ' ' << k << endl;
      int up = (i - 2);
      int down = m - 2 - (j - 1);
      if (up >= down && down >= 0) {
        // cerr << j << ' ' << i << ' ' << C[up][down] * sum << endl;
        ans = (ans + 1ll * C[up][down] * sum) % mod;
      }
    }
  }
  cout << (pw - ans + mod) % mod << '\n';
  // cerr << "-----" << endl;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  for (int i = C[0][0] = 1; i < 5005; i++) {
    for (int j = C[i][0] = 1; j <= i; j++) {
      C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
    }
  }
  int c, t;
  cin >> c >> t;
  while (t--) {
    solve();
  }
  return 0;
}