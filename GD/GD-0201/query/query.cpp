#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);

  cin.tie(nullptr)->sync_with_stdio(false);

  int n;
  cin >> n;
  vector<int> a(n + 1);
  for (int i = 1; i <= n; i++) cin >> a[i];

  int Q;
  cin >> Q;
  vector<pair<int, int>> ask(Q);
  int L= n + 1, R = 0;
  bool flag = true;
  for (auto& [l, r] : ask) {
    cin >> l >> r;
    R = max(R, r);
    L = min(L, l);
    if (l != r) flag = false;
  }

  if (flag) {
    deque<int> q;
    vector<i64> b(n + 1);
    for (auto [l, r] : ask) {
      u64 res = 0;
      for (int j = 1; j <= n; j++) {
        b[j] = b[j - 1] + a[j];
        if (j > l) b[j] -= a[j - l];
      }
      q.clear();
      for (int j = 1; j <= n; j++) {
        while (!q.empty() && q.front() < j) q.pop_front();
        if (j + l - 1 <= n) {
          while (!q.empty() && b[q.back()] <= b[j + l - 1]) {
            q.pop_back();
          }
          q.push_back(j + l - 1);
        }
        assert(!q.empty());
        res ^= (u64)b[q.front()] * j;
      }
      cout << res << '\n';
    }
    return 0;
  }

  vector<i64> b(n + 1);
  deque<int> q;
  vector<vector<i64>> f(R - L + 2, vector<i64>(n + 1));
  for (int i = L; i <= R; i++) {
    for (int j = 1; j <= n; j++) {
      b[j] = b[j - 1] + a[j];
      if (j > i) b[j] -= a[j - i];
    }
    q.clear();
    for (int j = 1; j <= n; j++) {
      while (!q.empty() && q.front() < j) q.pop_front();
      if (j + i - 1 <= n) {
        while (!q.empty() && b[q.back()] <= b[j + i - 1]) {
          q.pop_back();
        }
        q.push_back(j + i - 1);
      }
      assert(!q.empty());
      f[i - L + 1][j] = b[q.front()];
    }
  }


  for (auto [l, r] : ask) {
    u64 res = 0;
    for (int i = 1; i <= n; i++) {
      i64 mx = LLONG_MIN;
      for (int j = l; j <= r; j++) mx = max(mx, f[j - L + 1][i]);
      // cout << i << ' ' << mx << endl;
      res ^= (u64)mx * i;
    }
    cout << res << '\n';
  }

  return 0;
}