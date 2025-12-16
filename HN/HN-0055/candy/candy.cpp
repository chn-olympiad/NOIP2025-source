#include <algorithm>
#include <vector>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

#ifdef PHAR_LOCAL_IO
#include <iostream>
#else
#include <fstream>

const string kFile = "candy";

ifstream cin(kFile + ".in");
ofstream cout(kFile + ".out");
#endif

const int kN = 1e5 + 2;

int n;
pii a[kN];
ll m;

int main() {
  cin.tie(0)->sync_with_stdio(0);
  cin >> n >> m;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i].first >> a[i].second;
    a[i].second += a[i].first;
  }
  int p = 1;
  for (int i = 2; i <= n; ++i) {
    if (a[i].second < a[p].second || a[i].second == a[p].second && a[i].first > a[p].first) {
      p = i;
    }
  }
  swap(a[p], a[1]);
  sort(a + 2, a + n + 1, [](pii x, pii y) { return x.first < y.first; });
  // for (int i = 1; i <= n; ++i) {
  //   cout << a[i].first << ' ' << a[i].second << '\n';
  // }
  ll ans = 0, s = 0;
  for (int i = 1; i <= n; s += a[++i].first) {
    if (m >= s) {
      // cout << i << ' ' << m - s << ' ' << a[1].second << ' ' << i - 1 + (m - s) / a[1].second * 2 << '\n';
      ans = max(ans, i - 1 + (m - s) / a[1].second * 2 + ((m - s) % a[1].second >= a[1].first));
    }
  }
  cout << ans;
  return 0;
}