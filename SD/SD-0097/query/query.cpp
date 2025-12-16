#include <bits/stdc++.h>
using namespace std;

struct SegTree {
  size_t n;
  vector<int64_t> data;
  
  SegTree(size_t n) : n(n), data(n << 2, INT64_MIN) {}
  
  void update(size_t curr, size_t l, size_t r, size_t L, size_t R, int64_t x) {
    if (L <= l && r <= R)
      return data[curr] = max(data[curr], x), void();
    size_t mid = l + ((r - l) >> 1);
    if (L <= mid)
      update(curr << 1, l, mid, L, R, x);
    if (R > mid)
      update(curr << 1 | 1, mid + 1, r, L, R, x);
  }
  
  int64_t query(size_t curr, size_t l, size_t r, size_t p) const {
    if (l == r)
      return data[curr];
    size_t mid = l + ((r - l) >> 1);
    if (p <= mid)
      return max(data[curr], query(curr << 1, l, mid, p));
    else
      return max(data[curr], query(curr << 1 | 1, mid + 1, r, p));
  }
};

int main() {
  ignore = freopen("query.in", "r", stdin);
  ignore = freopen("query.out", "w", stdout);
  cin.tie(nullptr)->sync_with_stdio(false);
  cin.exceptions(cin.failbit | cin.badbit);
  size_t n;
  cin >> n;
  vector<int64_t> arr(n + 1);
  for (size_t i = 1; i <= n; ++i)
    cin >> arr[i];
  for (size_t i = 1; i <= n; ++i)
    arr[i] += arr[i - 1];
  size_t q;
  cin >> q;
  while (q--) {
    size_t L, R;
    cin >> L >> R;

    SegTree sgt(n + 1);
    for (size_t i = 0; i < n; ++i)
      for (size_t j = L; j <= R && i + j <= n; ++j) {
        int64_t range_sum = arr[i + j] - arr[i];
        sgt.update(1, 0, n - 1, i, i + j - 1, range_sum);
      }
    uint64_t output = 0;
    for (size_t i = 0; i < n; ++i) {
//      clog << sgt.query(1, 0, n - 1, i) << " \n"[i + 1 == n];
      output ^= (i + 1) * (uint64_t)sgt.query(1, 0, n - 1, i);
    }
    cout << output << '\n';
  }
  return 0;
}
