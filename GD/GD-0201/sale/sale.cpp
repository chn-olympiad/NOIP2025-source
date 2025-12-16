#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;

constexpr int MOD = 998244353;

void solve1(int n, int m, vector<int>& a) {
  vector<pair<int, int>> b(n + 1);
  vector<i64> f(m + 1);
  int res = 0;
  for (int S = 0; S < (1 << n); S++) {
    for (int i = 0; i < n; i++) {
      b[i + 1].second = 1;
      b[i + 1].first = a[i + 1];
      if ((S >> i) & 1) b[i + 1].second = 2;
    }
    sort(b.begin() + 1, b.end(), [](pair<int, int> u, pair<int, int> v) {
      if (u.first * v.second != v.first * u.second) {
        return u.first * v.second > v.first * u.second;
      }
      return u.first > v.first;
    });
    fill(f.begin(), f.end(), 0);
    for (int i = 1; i <= n; i++) {
      for (int j = m; j >= b[i].second; j--) {
        f[j] = max(f[j], f[j - b[i].second] + b[i].first);
      }
    }
    i64 val = 0;
    int now = m;
    for (int i = 1; i <= n; i++) {
      if (b[i].second <= now) {
        now -= b[i].second;
        val += b[i].first;
      }
    }
    // cout << S << ' ' << val << ' ' << f[m] << endl;
    if (f[m] == val) res++;
  }
  cout << res << '\n';
}

i64 power(i64 x, int p) {
  i64 res = 1;
  for (; p; p >>= 1) {
    if (p & 1) (res *= x) %= MOD;
    (x *= x) %= MOD;
  }
  return res;
}

void solve2(int n, int m, vector<int>& a) {
  
}

void solve3(int n, int m, vector<int>& a) {
  sort(a.begin() + 1, a.end());
  i64 res = power(2, n);
  if (a[1] * 2 > a[2]) (res += MOD - 1) %= MOD;
  cout << res << endl;
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);

  cin.tie(nullptr)->sync_with_stdio(false);

  int c, T;
  cin >> c >> T;
  while (T--) {
    int n, m;
    cin >> n >> m;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    if (n <= 10) solve1(n, m, a);
    else if (m == 2) solve2(n, m, a);
    else if (c == 18 || m == 2 * n - 1) cout << power(2, n) << '\n';
    else if (m == 2 * n - 2) solve3(n, m, a);
  }

  return 0;
}