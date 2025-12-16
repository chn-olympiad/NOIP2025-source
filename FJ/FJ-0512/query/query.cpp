#include<bits/stdc++.h>
using namespace std;
using ull = unsigned long long;
int n, q, l, r;
long long a[50005], s[50005], f[50005][21], lg[50005];
int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin >> n;
  for(int i = 1; i <= n; ++i) 
    cin >> a[i], s[i] = s[i - 1] + a[i], f[i][0] = s[i];
  for(int j = 1; j < 21; ++j)
    for(int i = 1; i + (1 << j) - 1 <= n; ++i)
    f[i][j] = max(f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
  for(int i = 1; i <= n; ++i) {
    while((1 << lg[i]) <= i) ++lg[i];
    --lg[i];
  }
  cin >> q;
  while(q--) {
    cin >> l >> r;
    ull Final = 0;
    for(int i = 1; i <= n; ++i) {
      long long ans = -100000000000;
      for(int j = max(i - r, 0); j < i; ++j) {
        if(j + l > n) break;
        int L = j + l;
        L = max(L, i);
        int R = min(j + r, n);
        int d = lg[R - L + 1];
        long long u = max(f[L][d], f[R - (1 << d) + 1][d]);
        //cout << L << " " << R << endl;
        ans = max(ans, u - s[j]);
      }
      //cout << ans << endl;
      ull Ans = ans;
      Ans *= i;
      Final ^= Ans;
    }
    cout << Final << endl;
  }
  return 0;
}
