#include<bits/stdc++.h>
#define LJY main
#define within :
#define For(i, j, k) for(int i = (j); i <= (k); i++)
#define ForDown(i, j, k) for(int i = (j); i >= (k); i--)
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
const ll inf = 2e18;
ll read() {
  ll x = 0, f = 1; char ch = getchar();
  while(ch < '0' || ch > '9') {if(ch == '-') f = -1; ch = getchar();}
  while(ch >= '0' && ch <= '9') x = x * 10 + ch - '0', ch = getchar();
  return x * f;
}
int n; ll x[N], y[N], m, Mn;
signed LJY() {
  freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
  n = read(); m = read(); ll ans = 0; Mn = inf;
  For(i, 1, n) x[i] = read(), y[i] = read(), Mn = min(Mn, x[i] + y[i]);
  sort(x + 1, x + 1 + n); ll sum = 0;
  For(i, 0, n) {
    sum += x[i]; if(m < sum) break;
    ans = max(ans, i + (m - sum) / Mn * 2);
  } printf("%lld\n", ans);
}