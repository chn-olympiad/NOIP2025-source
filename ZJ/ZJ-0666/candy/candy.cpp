#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;

namespace Solution {
using LL = long long;
constexpr int N = 1e5 + 5;
int n, tmp[N];
LL m;
struct item {
  int x, y, sum;
} it[N];

int solve1() { // 15pt
  int mw = INT_MAX;
  for (int i = 1; i <= n; ++i) mw = min(mw, it[i].x);
  return m / mw;
}

int solve2() { // 25pt
  sort(it + 1, it + 1 + n, [](item a, item b) {
    return a.sum < b.sum;
  });
  int ans = m / it[1].sum * 2;
  int rest = m % it[1].sum;
//  cerr << "m " << m << '\n';
//  cerr << "div " << m / it[1].sum << '\n';
//  cerr << "ans2 " << ans << '\n';
//  cerr << "it[1].sum " << it[1].sum << '\n';
//  cerr << "rest " << rest << '\n';
  sort(it + 1, it + 1 + n, [](item a, item b) {
    return a.x < b.x;
  });
  for (int i = 1; i <= n; ++i) {
    if (rest < it[i].x) break;
    rest -= it[i].x;
    ++ans;
  }
  return ans;
}

int solve0() {
  int ans2 = solve2();
  sort(it + 1, it + 1 + n, [](item a, item b) {
    return a.sum < b.sum;
  });
  int ans0 = (m / it[1].sum - 1) * 2 + 1;
  int rest = m - m / it[1].sum * it[1].x - (m / it[1].sum - 1) * it[1].y;
  tmp[1] = it[1].y;
  for (int i = 2; i <= n; ++i) tmp[i] = it[i].x;
  sort(tmp + 1, tmp + 1 + n, [](int a, int b) {
    return a < b;
  });
  for (int i = 1; i <= n; ++i) {
    if (rest < tmp[i]) break;
    rest -= tmp[i];
    ++ans0;
  }
  return max(ans2, ans0);
}

void solve() {
  cin >> n >> m;
  bool f1 = 1, f2 = 0;
  for (int i = 1; i <= n; ++i) {
    cin >> it[i].x >> it[i].y;
    it[i].sum = it[i].x + it[i].y;
    if (it[i].x != it[i].y) f1 = 0;
    if (it[i].x < it[i].y) f2 = 0;
  }
  cout << (f1 ? solve1() : f2 ? solve2() : solve0());
}

}

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0); cin.tie(0);
  Solution::solve();
  return 0;
}

