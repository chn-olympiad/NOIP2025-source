#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define Cout cout <<
#define Endl << '\n'
#define W << ' ' <<
namespace YJDsoCute {
  const int N = 5003;
  const int mod = 998244353;
  int a[N], pw[N], C[N][N];
  void init(int n) {
    pw[0] = 1;
    for(int i = 1; i <= n; i++)
      pw[i] = pw[i - 1] * 2 % mod;
    for(int i = 0; i <= n; i++) {
      C[i][0] = 1;
      for(int j = 1; j <= i; j++)
        C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % mod;
    }
  }
  int main() {
    init(N - 1);
    int cc, T; cin >> cc >> T;
    while(T--) {
      int n, m; cin >> n >> m;
      for(int i = 1; i <= n; i++)
        cin >> a[i];
      sort(a + 1, a + n + 1);
      int ans = 0;
      for(int i = 1; i <= n; i++) {
        for(int j = i + 1, k = 0; j <= n; j++) {
          if(a[i] * 2 <= a[j]) continue;
          while(k + 1 <= n && a[k + 1] < a[j] - a[i]) ++k;
          if(a[j] <= a[i] + a[k]) continue;
          int p = m - (n - j) - 2;
          if(p < 0 || n - i - 1 < p) continue;
          (ans += pw[k] * 1ll * C[n - i - 1][p] % mod) %= mod;
        }
      }
      Cout (pw[n] - ans + mod) % mod Endl;
    }
    return 0;
  }
}
#ifdef LOCAL
#undef int
int main(int argc, char*argv[]) {
  if(argc >= 3) {
    freopen(argv[1], "r", stdin);
    freopen(argv[2], "w", stdout);
  }
  YJDsoCute::main();
  return 0;
}
#else
signed main(int argc, char*argv[]) {
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  YJDsoCute::main();
  return 0;
}
#endif
/*
g++ -o o sale.cpp -O2 -DLOCAL -Wall
*/