#include <bits/stdc++.h>

using namespace std;
using LL = long long;
using uLL = unsigned long long;

const int kMaxN = 5e4 + 5, kL = 21;
const LL kInf = 1e18;

LL a[kMaxN], f[kL][kMaxN], lg[kMaxN];
int n, q;

LL QueryMax(int l, int r) {
  int x = lg[r - l + 1];
  return max(f[x][l], f[x][r - (1 << x) + 1]);
}

void Init() {
  for (int i = 1; i <= n; i++) {
    f[0][i] = a[i];
  }
  for (int i = 1; i < kL; i++) {
    for (int j = 1; j + (1 << i) - 1 <= n; j++) {
      f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << i - 1)]);
    }
  }
}

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
  lg[0] = -1;
  for (int i = 1; i < kMaxN; i++) {
    lg[i] = lg[i >> 1] + 1;
  }
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    a[i] += a[i - 1];
  }
  Init();
  cin >> q;
  for (int l, r; q; q--) {
    cin >> l >> r;
    uLL ans = 0;
    for (int i = 1; i <= n; i++) {
      LL val = -kInf;
      for (int j = max(0, i - r); j <= i; j++) {
        val = max(val, QueryMax(max(i, j + l), min(n, j + r)) - a[j]);
      }
      ans ^= 1LL * i * val;
    }
    cout << ans << "\n";
  }
  return 0;
}