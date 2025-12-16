#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int kN = 1e5 + 5;

struct Node {
  ll x, num;
  int f, id;
  bool operator > (const Node &b) const {
    if (x * b.num == b.x * num) return num < b.num;
    return x * b.num > b.x * num;
  }
};

ll m;
ll a[2][kN];
priority_queue <Node, vector <Node>, greater <Node> > q;
int n;

int main () {
  freopen ("candy.in", "r", stdin);
  freopen ("candy.out", "w", stdout);
  ios::sync_with_stdio (0);
  cin.tie (0);

  cin >> n >> m;
  for (int i = 1; i <= n; ++i) {
    ll x, y;
    cin >> x >> y;
    Node t1, t2;
    t1.x = x, t1.num = 1ll;
    t2.x = x + y, t2.num = 2ll;
    t1.id = t2.id = i, t1.f = 0, t2.f = 1;
    q.push (t1);
    q.push (t2);
    a[0][i] = x, a[1][i] = y;
  }

  ll ans = 0;
  for (Node tmp; !q.empty (); ) {
    tmp = q.top ();
    if (m < tmp.x) {
      q.pop ();
      continue;
    }
    if (tmp.num == 2) {
      ans += m / tmp.x * 2ll;
      m %= tmp.x;
      q.pop ();
    } else {
      ans++;
      m -= tmp.x;
      q.pop ();
      q.push ((Node){a[tmp.f ^ 1][tmp.id], 1, tmp.f ^ 1, tmp.id});
    }
  }
  cout << ans;
  return 0;
}