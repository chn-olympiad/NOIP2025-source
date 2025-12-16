#include <bits/stdc++.h>
#define int long long
using namespace std;

const int kMod = 998244353;

struct node {
  int x, v, id;
}arr[5050];

int c, t, n, m, dp[10010], ans;

int qpow(int x, int y) {
  int res = 1;
  for(; y; y >>= 1) {
    if(y & 1) res = res * x % kMod;
    x = x * x % kMod;
  }
  return res;
}

void DFS(int x) {
  if(x > n) {
    fill(dp, dp + m + 1, 0);
    for(int i = 1; i <= n; i++) {
      for(int j = m - arr[i].v; j >= 0; j--) {
        dp[j + arr[i].v] = max(dp[j + arr[i].v], dp[j] + arr[i].x);
      }
    }
    //for(int i = 1; i <= n; i++) cout << arr[i].x << '/' << arr[i].v << '\n';
    sort(arr + 1, arr + n + 1, [](node a, node b) {return a.x * b.v > b.x * a.v;});
    int cv = 0, cm = m;
    for(int i = 1; i <= n; i++) if(cm >= arr[i].v) cm -= arr[i].v, cv += arr[i].x;
    //cout << cv << ' ' << dp[m] << '\n';
    ans += (cv == dp[m]);
    sort(arr + 1, arr + n + 1, [](node a, node b) {return a.x == b.x? a.id > b.id : a.x > b.x;});
    return ;
  }
  arr[x].v = 1;
  DFS(x + 1);
  arr[x].v = 2;
  DFS(x + 1);
}

signed main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  for(cin >> c >> t; t--; ) {
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> arr[i].x, arr[i].id = i;
    sort(arr + 1, arr + n + 1, [](node a, node b) {return a.x == b.x? a.id > b.id : a.x > b.x;});
    if(n <= 10) {
      DFS(1);
      cout << ans << '\n';
      ans = 0;
    }else if(m == 1) {
      cout << qpow(2, n) << '\n';
    }else cout << "idk" << '\n';
  }
  return 0;
}
