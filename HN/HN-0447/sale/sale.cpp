#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int kMaxN = 5050;
const ll kMod = 998244353;

ll n, m, a[kMaxN];

ll Qpow(ll b, ll p) {
  ll res = 1;
  for (; p; p >>= 1) {
    if (p & 1) {
      res = res * b % kMod;
    }
    b = b * b % kMod;
  }
  return res;
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c, t;
  for (cin >> c >> t; t; -- t) {
    cin >> n >> m;
    for (int i = 1; i <= n; ++ i) {
      cin >> a[i];
    }
    cout << Qpow(2, n) << '\n';
  }
  return 0;
}
