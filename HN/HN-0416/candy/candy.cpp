#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int MAXN = 1e5 + 10;

struct Node {
  int val, id, k;
  bool operator<(const Node &oth) const {
    return val > oth.val;
  }
};

ll n, m;
int a[MAXN][2];

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> n >> m;
  int mi = 2e9;
  priority_queue<Node> pq;
  for (int i = 1; i <= n; i++) {
    cin >> a[i][0] >> a[i][1];
    mi = min(mi, a[i][0] + a[i][1]);
    pq.push({a[i][0], i, 0});
  }
  int res = 0;
  ll ans = 0;
  for (int i = 1; i <= n; i++) {
    Node now = pq.top(); pq.pop();
    res += now.val;
    pq.push({a[now.id][now.k ^ 1], now.id, now.k ^ 1});
    if (i % 2 == 0) {
      if (res <= mi && m >= res) {
        ans += 2, m -= res;
      } else break;
      res = 0;
    }
  }
  ans += m / mi * 2;
  m -= ans / 2 * mi;
  for (int i = 1; i <= n; i++) {
    Node now = pq.top(); pq.pop();
    if (m < now.val) break;
    m -= now.val, ans++;
    pq.push({a[now.id][now.k ^ 1], now.id, now.k ^ 1});
  }
  cout << ans;
  return 0;
}
