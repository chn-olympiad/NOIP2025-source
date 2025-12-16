#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ull = unsigned long long;

void FileIO (string s) {
  freopen((s + ".in").c_str(), "r", stdin);
  freopen((s + ".out").c_str(), "w", stdout);
}

const int N = 5e4 + 10;
const ll INF = 1e18;

int n, q, a[N], p[N], l[N], r[N];
ll sum[N], mx[3010][3010], mx_[N][40][10];
ull ans;
deque<pair<ll, int>> dq;
bool flag = 1;

ll Query (int id, int l, int r) {
  int t = p[r - l + 1];
  return max(mx_[id][r][t], mx_[id][l + (1 << t) - 1][t]);
}

int main () {
  ios::sync_with_stdio(0), cin.tie(0);
  FileIO("query");
  cin >> n, p[0] = -1;
  for (int i = 1; i <= n; i++)
    cin >> a[i], sum[i] = sum[i - 1] + a[i], p[i] = p[i / 2] + 1;
  cin >> q;
  for (int i = 1; i <= q; i++) cin >> l[i] >> r[i], flag &= (l[i] == r[i]);
  if (n <= 3000) {
    for (int len = 1; len <= n; len++) {
      dq = deque<pair<ll, int>> ();
      for (int i = 1, j = len; i <= n; i++, j++) {
        if (dq.size() && i > dq[0].second) dq.pop_front();
        if (j <= n) {
          while (dq.size() && dq.back().first < sum[j] - sum[i - 1]) dq.pop_back();
          dq.push_back({sum[j] - sum[i - 1], j});
        }
        mx[i][len] = dq[0].first;
      }
    }
    for (int i = 1; i <= q; i++) {
      ans = 0;
      for (int j = 1; j <= n; j++) {
        ll now = -INF;
        for (int k = l[i]; k <= r[i]; k++) now = max(now, mx[j][k]);
        ans ^= (1ull * j * now);
      }
      cout << ans << '\n';
    }
  } else if (flag) {
    for (int i = 1; i <= q; i++) {
      ans = 0, dq = deque<pair<ll, int>> ();
      for (int x = 1, y = l[i]; x <= n; x++, y++) {
        if (dq.size() && x > dq[0].second) dq.pop_front();
        if (y <= n) {
          while (dq.size() && dq.back().first < sum[y] - sum[x - 1]) dq.pop_back();
          dq.push_back({sum[y] - sum[x - 1], y});
        }
        ans ^= (1ull * x * dq[0].first);
      }
      cout << ans << '\n';
    }
  } else {
    for (int len = 1; len <= 32; len++) {
      dq = deque<pair<ll, int>> ();
      for (int i = 1, j = len; i <= n; i++, j++) {
        if (dq.size() && i > dq[0].second) dq.pop_front();
        if (j <= n) {
          while (dq.size() && dq.back().first < sum[j] - sum[i - 1]) dq.pop_back();
          dq.push_back({sum[j] - sum[i - 1], j});
        }
        mx_[i][len][0] = dq[0].first;
      }
    }
    for (int k = 1; k <= 5; k++)
      for (int i = 1; i <= n; i++)
        for (int j = (1 << k); j <= 32; j++)
          mx_[i][j][k] = max(mx_[i][j][k - 1], mx_[i][j - (1 << (k - 1))][k - 1]);
    for (int i = 1; i <= q; i++) {
      ans = 0;
      for (int j = 1; j <= n; j++)
        ans ^= (1ull * j * Query(j, l[i], r[i]));
      cout << ans << '\n';
    }
  }
  return 0;
}
