#include <fstream>
#include <algorithm>

using namespace std;
using LL = long long;

const LL kMaxN = 1e5 + 5;

ifstream cin("candy.in");
ofstream cout("candy.out");

LL pre[kMaxN], n, m, ans;

struct Node {
  LL a, b;
} a[kMaxN];

int main() {
  cin >> n >> m;
  for (LL i = 1; i <= n; i++) {
    cin >> a[i].a >> a[i].b;
  }
  sort(a + 1, a + n + 1, [](auto a, auto b) {
    return a.a + a.b != b.a + b.b ? a.a + a.b > b.a + b.b : a.a > b.a;
  });
  sort(a + 1, a + n, [](auto a, auto b) {
    return a.a < b.a;
  });
  LL sum = 0;
  for (LL i = 1; i <= n; i++) {
    LL res = m - sum;
    if (res < 0) {
      break;
    }
    LL x = res / (a[n].a + a[n].b);
    res -= x * (a[n].a + a[n].b);
    ans = max(ans, i - 1 + 2 * x + (res >= a[n].a));
    sum += a[i].a;
  }
  cout << ans << '\n';
  return 0;
}