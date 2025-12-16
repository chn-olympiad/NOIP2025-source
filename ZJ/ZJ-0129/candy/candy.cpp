#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;
int n, m, ans;
struct node {
  int x, y;
} a[N];
bool cmp(node u, node v) {
  return u.x < v.x;
}
signed main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
  cin >> n >> m;
  for (int i = 1; i <= n; ++i) cin >> a[i].x >> a[i].y;
  sort(a + 1, a + n + 1, cmp);
  int mn = 1e10, mnp = n;
  for (int i = n; i >= 1; --i) {
    if (a[i].x + a[i].y < mn) {
      mn = a[i].x + a[i].y; mnp = i;
    } 
  }
  // cout << mn << endl << a[mnp].x << ' ' << a[mnp].y << endl;
  vector<int> vec;
  for (int i = 1; i < mnp; ++i) {
    if (m >= a[i].x && a[i].x <= a[mnp].y) ans++, m -= a[i].x;
    else vec.push_back(a[i].x);
  }
  int len = vec.size(), pos = len;
  for (int i = 0; i < len; i += 2) {
    if (i + 1 < len && vec[i] + vec[i + 1] < mn) {
      if (m >= vec[i] + vec[i + 1]) ans += 2, m -= vec[i] + vec[i + 1];
      else { pos = i; break; }
    } else { pos = i; break; }
  }
  if (m < a[mnp].x) {
    for (int i = pos; i < len; ++i) {
      if (m >= vec[i]) ans++, m -= vec[i];
    }
    return cout << ans, 0;
  }
  ans += m / mn * 2; m %= mn;
  for (int i = pos; i < len; ++i) {
    if (m >= vec[i]) ans++, m -= vec[i];
  }
  for (int i = mnp; i <= n; ++i) {
    if (m >= a[i].x) ans++, m -= a[i].x;
  } 
  cout << ans << endl;
}
/*
g++ candy.cpp -o candy -O2 -Wall -Wextra -Wshadow -std=c++14
*/