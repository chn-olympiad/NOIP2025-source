#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll n, m, a[100005], b[100005], ans = 0;
int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin >> n >> m;
  for(int i = 1; i <= n; ++i) {
    cin >> a[i] >> b[i];
    b[i] += a[i];
  }
  sort(a + 1, a + n + 1);
  sort(b + 1, b + n + 1);
  ans = (m / b[1]) * 2;
  for(ll i = 1; i <= n; ++i) {
    m -= a[i];
    ans = max(ans, i + (m / b[1]) * 2);
  }
  cout << ans;
  return 0;
}
