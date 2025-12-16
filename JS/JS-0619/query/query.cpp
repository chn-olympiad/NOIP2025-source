#include <iostream>
#include <queue>
// #include<vector>
// #include<map>
// #include<algorithm>
using namespace std;
using ll = unsigned long long;
using pp = pair<int, int>;

namespace sol {
const int mxn = 5e4 + 3;
ll a[mxn];
int sum[mxn];
int n;
ll pq(int len) {
  ll ans = 0;
  deque<int> q;
  for (int i = 1; i <= len; i++)
    sum[1] += a[i];
  q.push_back(1);
  ans += (ll)sum[1];

  for (int i = 2; i <= n; i++) {
    if (!q.empty() && q.front() + len - 1 < i)
      q.pop_front();
    sum[i] = sum[i - 1] + a[i + len - 1] - a[i - 1];
    if (i + len - 1 <= n) {
      if (!q.empty() && a[q.back()] < sum[i])
        q.pop_back();
      q.push_back(i);
    }
    ans += (ll)(i * sum[q.front()]);
  }
  return ans;
}
ll bs(int L, int R) {
  ll ans = 0;
  for (int i = 1; i <= n; i++) {
    int curans = -1e9;
    for (int l = 1; l <= n; l++) {
      int cursum = 0;
      for (int x = l; x < l + L - 1; x++)
        cursum += a[x];
      for (int r = l + L - 1; r <= l + R - 1; r++) {
        cursum += a[r];
        if (!(l <= i && i <= r))
          continue;
        curans = max(curans, cursum);
      }
    }
    // cout << i << '=' << curans << '\n';
    ans ^= (ll)(curans * i);
  }
  return ans;
}
void main() {
  cin >> n;
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  int q, l, r;
  cin >> q;
  while (q--) {
    cin >> l >> r;
    if (l != r)
      cout << bs(l, r) << '\n';
    else
      cout << pq(l) << '\n';
  }
}
} // namespace sol

int main() {
  cin.tie(nullptr);
  cout.tie(nullptr);
  ios_base::sync_with_stdio(false);
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  sol::main();
  return 0;
}

// !noip@Nov29,2025:dream