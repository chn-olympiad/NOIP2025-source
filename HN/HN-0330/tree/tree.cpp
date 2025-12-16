#include <bits/stdc++.h>
using namespace std;
int main() {
   ifstream cin("tree.in");
   ofstream cout("tree.out");
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t;
   cin >> t;
   while (t--) {
      int n, m;
      cin >> n >> m;
      vector<vector<int>> e(n + 1);
      for (int i = 2, x; i <= n; i++) cin >> x, e[x].emplace_back(i);
      vector<int> val(n + 1);
      function<void(int)> dfs = [&](int x) {
         if (e[x].empty()) return;
         for (auto y : e[x]) dfs(y), val[x] = max(val[x], val[y] + 1);
      };
      dfs(1);
      int ans = 0;
      for (int i = 1; i <= n; i++) ans += val[i] + 1;
      cout << ans << "\n";
   }
   return 0;
}