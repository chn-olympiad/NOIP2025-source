#include <bits/stdc++.h>
using namespace std;

int main() {
  ignore = freopen("candy.in", "r", stdin);
  ignore = freopen("candy.out", "w", stdout);
  cin.tie(nullptr)->sync_with_stdio(false);
  cin.exceptions(cin.failbit | cin.badbit);

  size_t n;
  uint64_t m;
  cin >> n >> m;

  vector<pair<uint64_t, uint64_t>> candy;
  candy.reserve(n);
  for (size_t i = 0; i < n; ++i) {
    uint64_t a, b;
    cin >> a >> b;
    candy.emplace_back(a, b);
  }
  sort(candy.begin(), candy.end());

  vector<uint64_t> prefix_sum(n + 1);
  for (size_t i = 0; i < n; ++i)
    prefix_sum[i + 1] = prefix_sum[i] + candy[i].first;

  auto get_total = [](const pair<uint64_t, uint64_t>& item) -> uint64_t {
    return item.first + item.second;
  };

  uint64_t best_total = numeric_limits<uint64_t>::max();
  for (size_t i = 0; i < n; ++i)
    best_total = min(best_total, get_total(candy[i]));

  uint64_t best_cnt = 0;
  for (size_t i = 0; i <= n; ++i)
    if (m >= prefix_sum[i])
      best_cnt = max(best_cnt, i + ((m - prefix_sum[i]) / best_total) * 2);

  cout << best_cnt << '\n';

  return 0;
}