// g++ -std=c++14 -Wall -O2 -fsanitize=address,undefined -o candy candy.cpp && ./candy
#include <bits/stdc++.h>

#define int int64_t

const int kMaxN = 1e5 + 5;

int n, m;
int a[kMaxN], b[kMaxN];

void dickdreamer() {
  std::cin >> n >> m;
  int id = 0;
  std::vector<int> vec;
  for (int i = 1; i <= n; ++i) {
    std::cin >> a[i] >> b[i];
    if (!id || a[i] + b[i] < a[id] + b[id]) id = i;
  }
  int d = a[id] + b[id];
  std::sort(a + 1, a + 1 + n);
  int res = 0;
  for (int i = 0, s = 0; i <= n; ++i, s += a[i]) {
    if (s <= m) res = std::max(res, i + ((m - s) / d) * 2);
  }
  std::cout << res << '\n';
}

int32_t main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  std::ios::sync_with_stdio(0), std::cin.tie(0), std::cout.tie(0);
  int T = 1;
  // std::cin >> T;
  while (T--) dickdreamer();
  // std::cerr << 1.0 * clock() / CLOCKS_PER_SEC << "s\n";
  return 0;
}