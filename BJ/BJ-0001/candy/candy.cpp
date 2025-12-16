
#include <bits/stdc++.h>
using namespace std;
using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

#define tick (clock() * 1000 / CLOCKS_PER_SEC)
mt19937_64 MT(time(nullptr));
inline i64 MTin(i64 l, i64 r) { return l + (i64)(MT() % (r - l + 1)); }

constexpr int N = 100005;
int n;
i64 m;
struct Dat { i64 x, y; } dat[N];

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  i64 best = (i64)1E18;
  for (int i = 1; i <= n; i++) {
    cin >> dat[i].x >> dat[i].y;
    best = min(best, dat[i].x + dat[i].y);
  }
  sort(&dat[1], &dat[n + 1], [&](const Dat &U, const Dat &V) -> bool {
    return U.x < V.x;
  });
  i64 sum = 0, ans = m / best * 2;
  for (int i = 1; i <= n; i++) {
    sum += dat[i].x;
    if (sum > m) break;
    ans = max(ans, i + (m - sum) / best * 2);
  }
  cout << ans << "\n";
  return 0;
}