#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;

const int MAXN = 100005;

int n, a[MAXN];
ll m, Min = LLONG_MAX, ans;

int main() {
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin >> n >> m;
  for(int i = 1, x, y; i <= n; ++i) {
    cin >> x >> y;
    a[i] = x;
    Min = min(Min, 0ll + x + y);
  }
  sort(a + 1, a + n + 1);
  ans = m / Min * 2ll;
  for(int i = 1; i <= n; ++i) {
    m -= a[i];
    if(m < 0) {
      break;
    }
    ans = max(ans, i + m / Min * 2ll);
  }
  cout << ans;
  return 0;
}
