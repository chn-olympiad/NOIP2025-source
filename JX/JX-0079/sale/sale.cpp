#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 1e5+5;
int c, t, n, m;
int a[MAXN], calc[MAXN];

signed main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  calc[0] = 1;
  for(int i = 1; i <= MAXN; i++) calc[i] = calc[i - 1] * i % 998244353;
  cin >> c >> t;
  while(t--) {
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
      cin >> a[i];
    } int res = 1;
    for(int i = n; i >= n - m + 1; i--) res = res * i % 998244353;
    cout << res << endl;
  } return 0;
}
