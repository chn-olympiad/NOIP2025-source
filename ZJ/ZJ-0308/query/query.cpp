#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define Cout cout <<
#define Endl << '\n'
#define W << ' ' <<
namespace YJDsoCute {
  const int N = 5e4 + 4;
  ll a[N];
  int main() {
    int n; cin >> n;
    for(int i = 1; i <= n; i++)
      cin >> a[i], a[i] += a[i - 1];
    int q; cin >> q;
    while(q--) {
      unsigned ll ans = 0;
      int l, r; cin >> l >> r;
      for(int i = 1; i <= n; i++) {
        ll mx = -1e18;
        for(int k = l; k <= r; k++)
          for(int j = max(1, i - k + 1); j <= min(n - k + 1, i); j++)
            mx = max(mx, a[j + k - 1] - a[j - 1]);
        ans ^= (unsigned ll)i * (unsigned ll)mx;
      }
      Cout ans Endl;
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
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  YJDsoCute::main();
  return 0;
}
#endif
/*
g++ -o o query.cpp -O2 -DLOCAL -Wall
*/