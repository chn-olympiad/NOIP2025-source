#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int kMaxN = 15;

struct A {
  LL x, y, id;

  bool operator< (const A &a) const {
    return (x * a.y == a.x * y ? (x == a.x ? id < a.id : x > a.x) : x * a.y > a.x * y);
  }
} b[kMaxN];

int a[kMaxN], c, t, n, m;
LL f[2][kMaxN];

void Calc() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  int v = 0;
  for (int s = 0; s < 1 << n; s++) {
    int cnt[2] = {};
    for (int i = 1; i <= n; i++) {
      int op = bool(s & (1 << i - 1));
      b[i] = {a[i], 1 + op, i};
      f[op][++cnt[op]] = a[i];
    }
    sort(b + 1, b + n + 1);
    sort(f[1] + 1, f[1] + cnt[1] + 1, greater<int> ());
    sort(f[0] + 1, f[0] + cnt[0] + 1, greater<int> ());
    for (int i = 1; i <= cnt[1]; i++) {
      f[1][i] += f[1][i - 1];
    }
    for (int i = 1; i <= cnt[0]; i++) {
      f[0][i] += f[0][i - 1];
    }
    LL sum = 0, c = 0;
    for (int i = 1; i <= n; i++) {
      if (c + b[i].y <= m) {
        c += b[i].y, sum += b[i].x;
      }
    }
    LL ans = 0;
    for (int i = 0; i <= cnt[1]; i++) {
      (m - i * 2 >= 0) && (ans = max(ans, f[1][i] + f[0][min(cnt[0], m - i * 2)]));
    }
    v += ans == sum;
  }
  cout << v << "\n";
}

void Init() {
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
  for (cin >> c >> t; t; t--) {
    Calc();
    Init();
  }
  return 0;
}