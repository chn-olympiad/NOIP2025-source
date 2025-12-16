#include <bits/stdc++.h>

#define int long long

using namespace std;

constexpr int N = 5e4 + 10, Lg2N = 18;
int a[N], lg2[N], st[Lg2N][N];

int query(int l, int r) {
  int k = lg2[r - l + 1];
  return max(st[k][l], st[k][r - (1 << k) + 1]);
}

signed main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  
  cin.tie(nullptr)->sync_with_stdio(false);
  
  int n;
  cin >> n;
  for (int i = 1; i <= n; i++) cin >> a[i];
  
  for (int i = 2; i <= n; i++) lg2[i] = lg2[i >> 1] + 1;
  
  partial_sum(a + 1, a + n + 1, st[0] + 1);
//  for (int i = 1; i <= n; i++) cout << st[0][i] << " \n"[i == n];
  for (int k = 1; k <= lg2[n]; k++) {
    for (int i = 1; i <= n; i++) {
      st[k][i] = max(st[k - 1][i], st[k - 1][i + (1 << (k - 1))]);
    }
  }
  
//  for (int i = 1; i <= n; i++)
//    for (int j = i; j <= n; j++) cout << query(i, j) << " \n"[j == n];
  
  int q;
  cin >> q;
  
  while (q--) {
    int l, r;
    cin >> l >> r;
    
    unsigned long long res = 0;
    for (int i = 1; i <= n; i++) {
      int mx = -5e18;
      for (int x = max(1ll, i - r + 1); x <= i; x++)
//        cout << "left " << x << ", " << query(max(i, x + l - 1), min(n, x + r - 1)) - st[0][x - 1] << '\n',
        mx = max(mx, query(max(i, x + l - 1), min(n, x + r - 1)) - st[0][x - 1]);
      
//      cout << i << ": " << mx << '\n';
      res ^= (unsigned long long)mx * i;
    }
    
    cout << res << '\n';
  }
}

