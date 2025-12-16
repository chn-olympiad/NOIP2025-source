#include <iostream>
#include <algorithm>
using namespace std;

namespace Solution {
using LL = long long;
constexpr int N = 5e3 + 5, MOD = 998244353;
constexpr int tri[8][3] = {{1, 1, 1}, {1, 1, 2}, {1, 2, 1}, {1, 2, 2}, {2, 1, 1}, {2, 1, 2}, {2, 2, 1}, {2, 2, 2}};
int n, m, a[N];

int solve0() {
}

int solve1() { // 5pt
  LL x = 1;
  for (int i = 1; i <= n; ++i) x = x * 2 % MOD;
  return x;
}

int solve2() {
}
int solve3() {
  sort(a + 1, a + 1 + n, [](int a, int b) {
    return a > b;
  });
  for (int i = 0; i < 8; ++i) {
    for (int j = 0; j < 3; ++j) {
      ;
    }
  }
}
int solve4() {
}
int solve5() {
}

void solve() {
  int c, t;
  cin >> c >> t;
  while (t--) {
    bool f1 = 1, f2 = 1, f3 = 1, f4 = 1, f5 = 1;
    cin >> n >> m;
    f3 = m == 2;
    f4 = m == 2 * n - 1;
    f5 = m == 2 * n - 2;
    for (int i = 1; i <= n; ++i) {
      cin >> a[i];
      if (i != 1 && a[i] != a[i - 1]) f1 = 0;
      if (a[i] <= 5e8) f2 = 0;
    }
    cout << (1 ? solve1() : f2 ? solve2() : f3 ? solve3() : f4 ? solve4() : f5 ? solve5() : solve0()) << '\n';
  }
}

}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(0); cin.tie(0);
  Solution::solve();
  return 0;
}

