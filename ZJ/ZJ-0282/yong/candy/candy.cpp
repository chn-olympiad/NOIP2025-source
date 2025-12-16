#include <cstdio>
#include <algorithm>
#include <vector>
constexpr int MAXN = 1e5;
typedef long long ll;

int n;
ll m;

struct Node {int x, y; };
bool cmp(Node a, Node b) { return a.x < b.x; }
std::vector<Node> xy, yx;

int main() {
  // freopen("candy.in", "r", stdin);
  // freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1, x, y; i <= n; i++) {
    scanf("%d%d", &x, &y);
    if (x < y) xy.push_back({x, y});
    else yx.push_back({x, y});
  }

  std::sort(xy.begin(), xy.end(), cmp);
  std::sort(yx.begin(), yx.end(), cmp);

  int minsum = 2e9, minx = 2e9;
  for (Node i: yx) {
    minsum = std::min(minsum, i.x + i.y);
    minx = std::min(minx, i.x);
  }

  ll ans = 0, tmp = 0;

  tmp = ((m / minsum) << 1);
  if ((m % minsum) >= minx) tmp++;
  ans = std::max(ans, tmp);

  int cnt = 0;
  for (Node i: xy) {
    if (i.x < yx[0].x && m >= i.x) {
      m -= i.x;
      cnt++;

      minsum = std::min(minsum, i.x + i.y);
      minx = std::min(minx, i.y);

      tmp = ((m / minsum) << 1);
      if ((m % minsum) >= minx) tmp++;

      ans = std::max(ans, cnt + tmp);
    } else break;
  }

  printf("%lld\n", ans);

  fclose(stdin);
  fclose(stdout);
	return 0;
}