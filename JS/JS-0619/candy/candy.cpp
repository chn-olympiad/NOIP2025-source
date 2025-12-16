#include <algorithm>
#include <iostream>
#include <vector>
// #include<map>
using namespace std;
using ll = long long;
using pp = pair<ll, ll>;

namespace sol {
const ll mxm = 1e18 + 3;
const int mxn = 1e5 + 3;
ll n, m, min2 = mxm, cur_cost, cur_got1, ans;
vector<pp> a;
void main() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    pp x;
    cin >> x.first >> x.second;
    a.push_back(x);
    min2 = min(min2, x.first + x.second);
  }
  sort(a.begin(), a.end());
  ans = m / min2 * 2;
  for (auto x : a) {
    cur_cost += x.first;
    cur_got1++;
    if (cur_cost > m)
      break;
    ans = max(ans, cur_got1 + (m - cur_cost) / min2 * 2);
  }
  cout << ans << '\n';
}
} // namespace sol

int main() {
  cin.tie(nullptr);
  cout.tie(nullptr);
  ios_base::sync_with_stdio(false);
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  sol::main();
  return 0;
}

// !noip@Nov29,2025:dream