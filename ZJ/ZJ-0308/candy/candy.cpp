#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define Cout cout <<
#define Endl << '\n'
#define W << ' ' <<
namespace YJDsoCute {
  const int N = 1e5 + 5;
  ll a[N], b[N];
  int main() {
    int n; ll m; cin >> n >> m;
    for(int i = 1; i <= n; i++)
      cin >> a[i] >> b[i], b[i] += a[i];
    sort(a + 1, a + n + 1);
    sort(b + 1, b + n + 1);
    ll ans = m / b[1] * 2;
    for(int i = 1; i <= n; i++)
      m -= a[i], ans = max(ans, i + m / b[1] * 2);
    Cout ans Endl;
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
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  YJDsoCute::main();
  return 0;
}
#endif
/*
g++ -o o candy.cpp -O2 -DLOCAL -Wall
*/