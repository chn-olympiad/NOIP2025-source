#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int mod = 998244353;
signed main() {
   ifstream cin("sale.in");
   ofstream cout("sale.out");
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int c, t;
   cin >> c >> t;
   while (t--) {
      int n, m;
      cin >> n >> m;
      vector<int> a(n + 1);
      for (int i = 1; i <= n; i++) cin >> a[i];
      int cnt = 0;
      vector<int> x, y;
      function<void(int)> dfs = [&](int step) {
         if (step > n) {
            vector<int> p = x, q = y;
            sort(p.begin(), p.end(), greater<int>());
            sort(q.begin(), q.end(), greater<int>());
            int ans = 0, res = 0;
            for (int i = 0; i <= p.size(); i++) {
               if (m < i) continue;
               int s = 0;
               for (int j = 0; j < i; j++) s += p[j];
               for (int j = 0; j < min((int)q.size(), m - i >> 1); j++) s += q[j];
               ans = max(ans, s);
            }
            int x = 0, y = 0, t = m;
            while (1) {
               if (!t) break;
               if (x == p.size() && (y == q.size() || t < 2)) break;
               if (x == p.size()) res += q[y], y++, t -= 2;
               else if (y == q.size()) res += p[x], x++, t--;
               else if (p[x] << 1 > q[y] || t < 2) res += p[x], x++, t--;
               else res += q[y], y++, t -= 2;
            }
            if (ans == res) cnt++;
            return;
         }
         x.push_back(a[step]), dfs(step + 1), x.pop_back();
         y.push_back(a[step]), dfs(step + 1), y.pop_back();
      };
      dfs(1), cout << cnt << "\n";
   }
   return 0;
}