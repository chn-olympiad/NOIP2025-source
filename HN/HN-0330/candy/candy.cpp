#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
   ifstream cin("candy.in");
   ofstream cout("candy.out");
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int n, m;
   cin >> n >> m;
   vector<int> a(n + 1), b(n + 1);
   int mn = 1e18, ans = 0;
   for (int i = 1; i <= n; i++) cin >> a[i] >> b[i], mn = min(mn, a[i] + b[i]);
   sort(a.begin(), a.end());
   vector<int> s(n + 1);
   for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
   for (int i = 0; i <= n; i++) {
      if (s[i] > m) break;
      ans = max(ans, i + (m - s[i]) / mn * 2);
   }
   cout << ans;
   return 0;
}