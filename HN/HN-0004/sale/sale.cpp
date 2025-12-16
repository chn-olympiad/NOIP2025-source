#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int mod = 998244353;
void Add(int &x, ll y) {
  x = (x + y) % mod;
}

const int kN = 5005;
int n, m;
int a[kN];
int f[kN * 2];
int pw2[kN], C[kN][kN];

void Init(int N = kN - 2) {
  pw2[0] = 1;
  for(int i = 1; i <= N; i++) {
    pw2[i] = 2 * pw2[i - 1] % mod;
  }
  for(int i = 0; i <= N; i++) {
    C[i][0] = 1;
    for(int j = 1; j <= i; j++) {
      C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
    }
  }
}

void Solve() {
  cin >> n >> m;
  for(int i = 1; i <= n; i++) cin >> a[i];
  sort(a + 1, a + n + 1, greater<> ());
  a[n + 1] = 0;
  int res = 0;
  auto Binom = [&](int n, int m) {
    if((n < m) || (m < 0)) {
      return 0;
    }
    return C[n][m];
  };
  for(int i = 1; i <= n; i++) {
    int cnt[4] = {0, 0, 0, 0};
    for(int j = 1, p = i + 1; j < i; j++) {
      if(a[j] >= a[i] * 2) continue;
      cnt[0] = j - 1;
      cnt[1] = i - j - 1;
      while((p <= n) && (a[i] + a[p] >= a[j])) p++;
      cnt[3] = n - p + 1 + (a[i] < a[j]);
      if(cnt[3]) {
        Add(res, (ll)pw2[cnt[3] - 1] * Binom(cnt[0] + cnt[1], m - 2 - cnt[0]));
      }
    }
  }
  cout << (pw2[n] + mod - res) % mod << "\n";
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  Init();
  int c, t;
  cin >> c >> t;
  while(t--) Solve();
  return 0;
}