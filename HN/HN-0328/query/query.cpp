#include <fstream>
#include <deque>

using namespace std;

const int kMaxN = 1e4 + 5, kLog = 15;

ifstream cin("query.in");
ofstream cout("query.out");

int a[kMaxN], p[kMaxN], val[kMaxN], res[kMaxN][kMaxN], l[kMaxN], r[kMaxN], dp[kMaxN][kLog], lg[kMaxN], n, m;
unsigned long long ans[kMaxN];
deque<int> q;

int query(int l, int r) {
  int k = lg[r - l + 1];
  return max(dp[l][k], dp[r - (1 << k) + 1][k]);
}

int main() {
  cin.tie(0)->sync_with_stdio(0);
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    p[i] = p[i - 1] + a[i];
  }
  for (int len = 1; len <= n; len++) {
    for (int i = len; i <= n; i++) {
      val[i] = p[i] - p[i - len];
    }
    q.clear();
    for (int i = 1; i <= n; i++) {
      for (; q.size() && q.front() < i; q.pop_front()) { }
      if (i + len - 1 <= n) {
        for (; q.size() && val[q.back()] < val[i + len - 1]; q.pop_back()) { }
        q.push_back(i + len - 1);
      }
      res[i][len] = val[q.front()];
    }
  }
  cin >> m;
  for (int i = 1; i <= m; i++) {
    cin >> l[i] >> r[i];
  }
  for (int i = 2; i <= n; i++) {
    lg[i] = lg[i / 2] + 1;
  }
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      dp[j][0] = res[i][j];
    }
    for (int k = 1; k < kLog; k++) {
      for (int j = 1; j + (1 << k) - 1 <= n; j++) {
        dp[j][k] = max(dp[j][k - 1], dp[j + (1 << (k - 1))][k - 1]);
      }
    }
    for (int j = 1; j <= m; j++) {
      ans[j] ^= 1ULL * i * query(l[j], r[j]);
    }
  }
  for (int i = 1; i <= m; i++) {
    cout << ans[i] << '\n';
  }
  return 0;
}