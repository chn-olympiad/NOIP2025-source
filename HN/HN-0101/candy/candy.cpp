#include <bits/stdc++.h>
#define int long long

using namespace std;
using Pii = pair<int, int>;

const int N = 1e5 + 5;

int n, m, r, c, b[N];
Pii a[N];

signed main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin.tie(0)->ios::sync_with_stdio(0);
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i].second >> a[i].first;
    a[i].first += a[i].second;
    b[i] = a[i].second;
  }
  sort(a + 1, a + n + 1);
  sort(b + 1, b + n + 1);
  r = m / a[1].first * 2;
  m %= a[1].first;
  for (int i = 1; i <= n; i++) {
    if (b[i] <= m) {
      m -= b[i];
      c++;
    } else if (b[i] + b[i + 1] <= a[1].first && r) {
      m += a[1].first - b[i] - b[i + 1];
      r -= 2;
      c += 2;
      i++;
    }
  }
  cout << r + c;
  return 0;
}
/*
g++ candy.cpp -o candy -std=c++14 -O2 -Wall -Wextra -fsanitize=undefined,address
*/