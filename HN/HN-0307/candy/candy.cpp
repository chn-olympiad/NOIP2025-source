#include <algorithm>
#include <fstream>
#define LL long long

using namespace std;

ifstream cin("candy.in");
ofstream cout("candy.out");

const int kMaxN = 1e5 + 1, kInf = 2.1e9;
int n, w, a[kMaxN];
LL m, ans;

int main() {
  cin.tie(0), cout.tie(0);
  ios::sync_with_stdio(0);
  cin >> n >> m, w = kInf;
  for (int i = 1, x, y; i <= n; i++) {
    cin >> x >> y, a[i] = x;
    w = min(w, x + y);
  }
  sort(a + 1, a + n + 1);
  ans = m / w * 2;
  for (int i = 1; i <= n; i++) {
    m -= a[i];
    ans = max(ans, m / w * 2 + i);
  }
  cout << ans << '\n';
  return 0;
}
