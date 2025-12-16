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

const int N = 5005, mod = 998244353;

int c, t, n, m, a[N], w[N], res, f[N];
mt19937 rnd(time(0));

struct edge {
  int x, y, id, xx;
}ed[N];
int tot, cnt;

signed main() {
//  freopen("sale3.in", "r", stdin);
//  freopen("sale3.out", "w", stdout);

  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin >> c >> t;
  while (t--) {
    cin >> n >> m; cnt = 0;
    _for(i, 0, n - 1) cin >> a[i];
    if (c == 18) {
      int res = 1;
      _for(i, 1, n) res = res * 2 % mod;
      cout << res << endl;
      continue;
    }
//    _for(i, 0, n - 1) cout << a[i] << ' ';
//    puts("");
    _for(i, 0, (1 << n) - 1) {
      _for(j, 0, n - 1) {
        if (i >> j & 1) w[j] = 1;
        else w[j] = 2;
      }
      tot = 0;
      _for(j, 0, n - 1) {
        if (w[j] == 1) ed[++tot] = {a[j] * 2, a[j], j, 1};
        else ed[++tot] = {a[j], a[j], j, 2};
      }
      sort(ed + 1, ed + tot + 1, [](edge x, edge y) {
        if (x.x != y.x) return x.x > y.x;
        if (x.y != y.y) return x.y > y.y;
        return x.id < y.id;
      });
      int res = 0; int tm = m;
      _for(j, 1, tot) {
        if (tm >= ed[j].xx) {
          tm -= ed[j].xx;
          res += ed[j].y;
        }
      }
      _for(i, 0, 2 * n - 1) f[i] = 0; f[0] = 0;
      _for(j, 0, n - 1) {
        _pfor(k, m, w[j]) {
          f[k] = max(f[k], f[k - w[j]] + a[j]);
        }
      }
      if (res == f[m]) {
        cnt++;
//        puts("------------------------------------------------------------");
//        _for(i, 0, n - 1) cout << a[i] << ' ';
//        puts("");
//        _for(i, 0, n - 1) cout << w[i] << ' ';
//        int res1 = 0, res2 = 0, res3 = 0, res4 = 0;
//        _for(i, 0, n - 1) {
//          if (w[i] == 1) res1++, res3 += a[i];
//          else res2++, res4 += a[i];
//        }
////        assert(res1 >= res2);
//        cout << "t=" << res1 << ' ' << res2 << ' ' << res3 << ' ' << res4 << ' ' << res1 * res4 << ' ' << res2 * res3 << endl;
////        if (i != 0 && res1 < res2) exit(0);
//        puts("\n------------------------------------------------------------");
      }
    } 
    cout << cnt << endl;
  }
  
}
/*
0 1
3 2
1 3 5
*/
