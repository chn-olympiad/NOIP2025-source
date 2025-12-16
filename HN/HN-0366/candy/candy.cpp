#include <bits/stdc++.h>
#define int long long
using namespace std;

struct node {
  int x, y;
}arr[100010];

int n, m, ss = LLONG_MAX, ans;

signed main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  cin >> n >> m;
  for(int i = 1; i <= n; i++) {
    cin >> arr[i].x >> arr[i].y;
    ss = min(ss, arr[i].x + arr[i].y);
  }
  sort(arr + 1, arr + n + 1, [](node a, node b) {return a.x < b.x;});
  for(int i = 0, cm = m; i <= n; i++) {
    if(cm < arr[i].x) break;
    cm -= arr[i].x;
    ans = max(ans, cm / ss * 2 + i);
  }
  cout << ans << '\n';
  return 0;
}
