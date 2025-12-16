#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int MAXN = 1e5 + 5;

ll m, ans, p[MAXN];
int n, a[MAXN], b[MAXN];

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  cin >> n >> m;
  int need = 2e9;
  for (int i = 1; i <= n; i++) {
    cin >> a[i] >> b[i];
    need = min(need, a[i] + b[i]);
  }
  sort(a + 1, a + n + 1);
  for (int i = 1; i <= n; i++) {
    p[i] = p[i - 1] + a[i]; 
  }
  ll s = m / need;
  //cout << need << ' ';
  for (ll i = max(0ll, s - n); i <= s; i++) {
    ll lst = m - i * need;
    int x = upper_bound(p + 1, p + n + 1, lst) - p - 1;
    ans = max(ans, i * 2 + x);
    //cout << lst << ' ' << x << '\n';
  }
  cout << ans;
  return 0;
}

/*
g++ candy.cpp -o candy -std=c++14 -O2 -Wall -Wextra && ./candy < candy1.in
*/