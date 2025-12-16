#include <bits/stdc++.h>

#define int long long

using namespace std;

constexpr int N = 5e3 + 10, P = 998244353;
int a[N], w[N], idx[N], f[N * 2];

int powmod(int a, int b) {
  int r = 1;
  while (b) {
    if (b & 1) (r *= a) %= P;
    
    (a *= a) %= P;
    b >>= 1;
  }
  
  return r;
}

signed main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  
  cin.tie(nullptr)->sync_with_stdio(false);
  
  int J, T;
  cin >> J >> T;
  
  while (T--) {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i], a[i] <<= 1;
    
    if (J == 7 || J == 8 || J == 9 || J == 14 || J == 15) {
      sort(a + 1, a + n + 1, greater<int>());
      
      int res = powmod(2, n);
      for (int i = 2; i <= n; i++) {
        if (a[1] / 2 < a[i]) {
          res = (res - powmod(2, n - i) + P) % P;
        }
      }
      
      cout << res << '\n';      
      continue;
    }
    
    if (J == 16) {
      cout << powmod(2, n) << '\n';
      continue;
    }
    
    int cnt = 0;
    for (int S = 0; S < 1 << n; S++) {
      for (int i = 1; i <= n; i++) w[i] = (S >> (i - 1) & 1) + 1;
      
      fill_n(f, m + 1, 0);
      for (int i = 1; i <= n; i++)
        for (int k = m; k >= w[i]; k--) {
          f[k] = max(f[k], f[k - w[i]] + a[i]);
        }
      
      iota(idx + 1, idx + n + 1, 1);
      sort(idx + 1, idx + n + 1, [&](int i, int j) {
        return make_pair(a[i] / w[i], a[i]) > make_pair(a[j] / w[j], a[j]);
      });
      
      int l = m, res = 0;
      for (int z = 1; z <= n; z++) {
        int i = idx[z];
        if (w[i] > l) continue;
        
        res += a[i], l -= w[i];
      }
      
//      for (int i = 1; i <= n; i++) cout << w[i];
//      cout << ": " << f[m] << ' ' << res << '\n';
      if (f[m] == res) ++cnt %= P;
    }
    
    cout << cnt << '\n';
  }
}

