#include <bits/stdc++.h>
using namespace std;
unsigned long long ans;
int n, a[50005], q;
long long add[50005];
int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin >> n;
  //cout << n << "----\n";
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    add[i] = add[i - 1] + a[i];
    //cout << add[i] << "=-=-=-==\n";//////////////////
  }
  cin >> q;
  while (q--) {
    ans = 0;
    int L, R;
    cin >> L >> R;
    int lenth = R - L + 1;
    long long sum = -10000000000000000LL;
    ans = 0;
    for (int i = 1; i <= n; i++) {
      sum = -10000000000000000LL;
      for (int l = 1; l <= n; l++) {
        for (int r = 1; r <= n; r++) {
          if (L <= r - l + 1 && r - l + 1 <= R && l <= i && i <= r) {
            sum = max(sum, add[r] - add[l - 1]);
            //cout << l << " "  << r << "---\n";//////////////
          }
        }
      }

      //cout << sum << "======================\n";////////////////////
      unsigned long long iakioi = i, ki = sum, ttt = 0;
      ttt = i * ki;
      ans = ans ^ (ttt);
    }
    cout << ans << "\n";
  }
  return 0;
}