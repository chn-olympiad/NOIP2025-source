#include <bits/stdc++.h>
using namespace std;

static constexpr uint64_t mod = 998244353;

static uint64_t fast_power(uint64_t base, uint64_t exp) {
  uint64_t ret = 1;
  for (; exp; exp >>= 1) {
    if (exp & 1)
      ret = ret * base % mod;
    base = base * base % mod;
  }
  return ret;
}

struct Comb {
  vector<uint64_t> fac, ifac;

  Comb(size_t n) : fac(n + 1), ifac(n + 1) {
    fac[0] = 1;
    for (size_t i = 1; i <= n; ++i)
      fac[i] = fac[i - 1] * i % mod;
    ifac[n] = fast_power(fac[n], mod - 2);
    for (size_t i = n; i > 0; --i)
      ifac[i - 1] = ifac[i] * i % mod;
  }

  uint64_t comb(uint64_t n, uint64_t k) {
    if (n < k)
      return 0;
    return fac[n] * ifac[k] % mod * ifac[n - k] % mod;
  }
};

static void solve_fail() {
  size_t n;
  uint64_t m;
  cin >> n >> m;
  Comb comb(n * 2 + 3);

  vector<uint64_t> candy;
  candy.reserve(n);
  for (size_t i = 0; i < n; ++i) {
    uint64_t x;
    cin >> x;
    candy.emplace_back(x);
  }
  sort(candy.begin(), candy.end());

  uint64_t answer = 0;
  for (size_t i = 0; i < n; ++i)
    for (size_t j = i + 1; j < n; ++j) {
      size_t it0 = lower_bound(candy.begin(), candy.end(), candy[i] * 2) - candy.begin();
      size_t it1 = lower_bound(candy.begin(), candy.end(), candy[i] + candy[j]) - candy.begin();
      size_t it2 = lower_bound(candy.begin(), candy.end(), candy[j] * 2) - candy.begin();
      if (j > it0 && (j - it0 > 1 || it0 != it1))
        continue;
      size_t mid_cnt = it2 - it1 - (it1 <= j && it2 > j);
      if (mid_cnt == 0)
        continue;
      if (it1 < j)
        mid_cnt = 1;

      size_t zero_or_one = j < it0 ? it0 - j : 0;
      size_t one = it1 - it0 - (it0 <= j && it1 > j);
      size_t one_or_two = n - it1 - 1;
      if (m < one + one_or_two + 2)
        continue;
      uint64_t remain = m - one - one_or_two - 2;
      uint64_t curr = mid_cnt * fast_power(2, i) % mod * comb.comb(one_or_two + zero_or_one, remain) % mod;
      (answer += curr) %= mod;
//      if (curr) {
//        clog << it0 << ' ' << zero_or_one << ' ' << one << ' ' << one_or_two << endl;
//        clog << i << ' ' << j << ' ' << curr << endl;
//      }
    }
  for (size_t i = 0; i < n - 1; ++i) {
    size_t j = lower_bound(candy.begin(), candy.end(), candy[i] * 2) - candy.begin() - 1;
    size_t end = upper_bound(candy.begin(), candy.end(), candy[i]) - candy.begin() - 1;
    if (j - end == 0)
      continue;
    // clog << "!" << end << ' ' << j << endl;
    size_t one_or_two = n - j - 1;
    size_t zero_or_one = j - end - 1;
    if (m < one_or_two + 2)
      continue;
    uint64_t remain = m - 2 - one_or_two;
    uint64_t curr = comb.comb(one_or_two + zero_or_one, remain);
    (answer += curr) %= mod;
//    if (curr)
//      clog << i << ' ' << curr << endl;
  }
  answer = fast_power(2, n) + mod - answer;
  cout << answer % mod << '\n';
}

static void solve_bf() {
  size_t n;
  uint64_t m;
  cin >> n >> m;

  vector<uint64_t> candy;
  candy.reserve(n);
  for (size_t i = 0; i < n; ++i) {
    uint64_t x;
    cin >> x;
    candy.emplace_back(x * 2);
  }
  sort(candy.begin(), candy.end());

  assert(n <= 10);
  uint64_t cnt = 0;
  for (size_t mask = 0; mask < 1u << n; ++mask) {
    vector<pair<uint64_t, uint64_t>> items;
    items.reserve(n);
    for (size_t j = 0; j < n; ++j) {
      if (mask & (1u << j))
        items.emplace_back(candy[j], candy[j]);
      else
        items.emplace_back(candy[j] / 2, candy[j]);
    }
    sort(items.rbegin(), items.rend());
    uint64_t sum0 = 0, cost0 = 0;
    for (size_t i = 0; i < n; ++i) {
      uint64_t cur_cost = items[i].second / items[i].first;
      if (cost0 + cur_cost <= m) {
        cost0 += cur_cost;
        sum0 += items[i].second;
      }
    }
    uint64_t sum1 = sum0;
    vector<size_t> p(n);
    iota(p.begin(), p.end(), 0);
    do {
      uint64_t sum = 0, cost = 0;
      for (size_t i = 0; i < n; ++i) {
        uint64_t cur_cost = items[p[i]].second / items[p[i]].first;
        if (cost + cur_cost <= m) {
          cost += cur_cost;
          sum += items[p[i]].second;
        }
      }
      sum1 = max(sum, sum1);
    } while (next_permutation(p.begin(), p.end()));
    if (sum1 == sum0)
      ++cnt;
    else {
      // clog << sum0 << ' ' << sum1 << '\n';
      // for (size_t i = 0; i < n; ++i)
      //   if (mask & (1u << i))
      //     clog << 1 << ' ';
      //   else
      //     clog << 2 << ' ';
      // clog << endl;
    }
  }
  cout << cnt << '\n';
}

int main() {
  ignore = freopen("sale.in", "r", stdin);
  ignore = freopen("sale.out", "w", stdout);
  cin.tie(nullptr)->sync_with_stdio(false);
  cin.exceptions(cin.failbit | cin.badbit);
  size_t c, t;
  cin >> c >> t;
  while (t--)
    if (c <= 3)
      solve_bf();
    else
      solve_fail();
  return 0;
}
