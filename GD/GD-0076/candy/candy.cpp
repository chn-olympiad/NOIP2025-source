#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MXN = 100005;
int N, ax[MXN], ay[MXN];
ll M, ans;

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin.tie(nullptr)->sync_with_stdio(false);
  cin >> N >> M;
  for (int i(0); i != N; ++i) cin >> ax[i] >> ay[i], ay[i] += ax[i];
  int yy(*min_element(ay, ay + N));
  sort(ax, ax + N);
  ans = M / yy * 2;
  for (int i(0); i != N; ++i) {
    M -= ax[i];
    if (M < 0) break;
    ans = max(ans, i + 1 + M / yy * 2);
  }
  cout << ans << endl;
  return 0;
}
