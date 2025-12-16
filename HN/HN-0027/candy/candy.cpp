// 8:43
#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int MAXN = 1e5 + 3;

int n, p[MAXN];
LL a[MAXN][2], m;

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin >> n >> m;
  LL mi = 1e18, ans = 0;
  for(int i = 1; i <= n; i++){
    cin >> a[i][0] >> a[i][1], p[i] = i;
    mi = min(mi, a[i][0] + a[i][1]);
  }
  sort(p + 1, p + 1 + n, [](int i, int j){ return a[i][0] < a[j][0]; });
  LL sum = 0;
  ans = max(ans, (m / mi) * 2);
  for(int i = 1; i <= n; i++){
    sum += a[p[i]][0];
    ans = max(ans, i + ((m - sum) / mi) * 2);
  }
  cout << ans;
  return 0;
}