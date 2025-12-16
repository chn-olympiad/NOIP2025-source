#include <bits/stdc++.h>
using namespace std;

#define int long long
#define PII pair<int, int>
#define _for(i, a, b) for (int i = (a); i <= (b); i++)
#define _pfor(i, a, b) for (int i = (a); i >= (b); i--)

int read() {
  char c;
  int f = 1, x = 0;
  while (c < '0' || c > '9') {
    if (c == '-') f = -1;
    c = getchar();
  }
  while (c >= '0' && c <= '9') {
    x = (x << 1) + (x << 3) + c - '0';
    c = getchar();
  }
  return x * f;
}

void wr(int x) {
  if (x < 0) x = -x, putchar('-');
  if (x > 9) wr(x / 10);
  putchar(x % 10 + '0');
}

const int N = 1e5 + 5;

int n, m, res, b[N], tot, ans;

struct edge {
  int x, y;
}ed[N];

signed main() {
//  freopen("candy7.in", "r", stdin);
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin >> n >> m; int tm = m;
  _for(i, 1, n) cin >> ed[i].x >> ed[i].y;
  sort(ed + 1, ed + n + 1, [](edge x, edge y) {
    return x.x + x.y < y.x + y.y;
  });
  int t = m / (ed[1].x + ed[1].y);
  _for(i, 1, n) b[++tot] = ed[i].x;
  sort(b + 1, b + tot + 1);
  int sum = 0; ans = max(ans, 2 * (m / (ed[1].x + ed[1].y)));
  _for(i, 1, n) {
    sum += b[i];
    if (sum <= m) ans = max(ans, i + 2 * ((m - sum) / (ed[1].x + ed[1].y)));
  }
  cout << ans << endl;
} 
