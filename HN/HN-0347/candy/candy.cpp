#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void FileIO (string s) {
  freopen((s + ".in").c_str(), "r", stdin);
  freopen((s + ".out").c_str(), "w", stdout);
}

const int N = 1e5 + 10;

struct Candy {
  int x, y;
} a[N];

int n, t = 2e9;
ll m, ans, cnt;

int main () {
  ios::sync_with_stdio(0), cin.tie(0);
  FileIO("candy");
  cin >> n >> m;
  for (int i = 1; i <= n; i++)
    cin >> a[i].x >> a[i].y, t = min(t, a[i].x + a[i].y);
  cnt = m / t, m %= t;
  sort(a + 1, a + n + 1, [](const Candy &i, const Candy &j){return i.x < j.x;});
  for (int i = 1; i <= n; i++) {
    if (m >= a[i].x) m -= a[i].x, ans++;
    else if (cnt && i < n && a[i].x + a[i + 1].x < t) cnt--, ans += 2, m = m + t - a[i].x - a[i + 1].x, i++;
    else break;
  }
  cout << cnt * 2 + ans;
  return 0;
}
