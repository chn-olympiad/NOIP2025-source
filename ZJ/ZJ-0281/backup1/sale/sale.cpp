#include <bits/stdc++.h>
#define int long long

using namespace std;
using i64 = long long;

constexpr int N = 5003;
constexpr int P = 998244353;

int c, t, a[N];

i64 qpow(i64 a, i64 x) {
  i64 ans = 1;
  for (; x; a = a * a % P, x >>= 1)
    if (x & 1) ans = ans * a % P;
  return ans;
}

void solve() {
  int n, m;
  cin >> n >> m;
  for (int i = 1; i <= n; i ++)
    cin >> a[i];
  
  

  if (n <= 10) {
    static int w[20];
    struct dat {
      int val, w;
      int id;
    };
    static dat info[20];
    static i64 f[30];
    i64 cnt = 0;

    for (int S = 0; S < (1 << n); S ++) {
      for (int j = 1; j <= n; j ++) 
        w[j] = ((S >> (j - 1)) & 1) + 1;
      
      for (int j = 1; j <= n; j ++) {
        info[j].val = a[j];
        info[j].w = w[j];
        info[j].id = j;
      }

      sort (info + 1, info + n + 1, [](dat x, dat y) {
        if (x.val * y.w == y.val * x.w)
          return x.val == y.val ? x.id < y.id : x.val > y.val;
        else return x.val * y.w > y.val * x.w;
      });

      int now = m;
      i64 ans = 0;
      for (int i = 1; i <= n; i ++) {
        if (now < info[i].w) continue;
        now -= info[i].w;
        ans += info[i].val; 
      }

      // for (int i = 1; i <= n; i ++) cout << info[i].val << ' ';
      // cout << '\n';
      // for (int i = 1; i <= n; i ++) cout << info[i].w << ' ';

      memset(f, 0, sizeof(f));
      for (int i = 1; i <= n; i ++)
        for (int j = m; j >= info[i].w; -- j)
          f[j] = max(f[j], f[j - info[i].w] + info[i].val);

      if (ans == f[m]) cnt ++;
      // cout << ans << ":" << f[m] << ' ' << (ans == f[m]) << '\n' << '\n';
    }

    cout << cnt << '\n';
    return ;
  }
  
  if (m == 2 * n - 1) {
    cout << qpow(2, n) << '\n';
    return ;
  }

  if (m == 2) {
    i64 ans = qpow(2, n);
    sort (a + 1, a + n + 1);
    for (int i = 1; i < n; i ++)
      for (int j = i + 1; j < n; j ++) {
        if (a[i] + a[j] > a[n] && a[j] * 2 < a[n]) 
          ans = (P + ans - qpow(2, i - 1)) % P;
        if (a[i] + a[j] < a[n] && a[j] * 2 > a[n]) 
          ans = (P + ans - qpow(2, i - 1)) % P;
      }
    
    for (int i = 1; i < n; i ++) {
      if (a[i] * 2 > a[n]) ans --;
    }
    cout << ans << '\n';
    return ;
  }
  
}

int32_t main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin.tie(nullptr) -> sync_with_stdio(false);
  cin >> c >> t;
  while (t --) {
    solve();
  }
  return 0;
}

/*
0 1
4 4
500000001 600000002 800000004 1000000000
*/