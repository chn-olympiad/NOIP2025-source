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

const int N = 5e4 + 5;

int n, q, a[N], sum[N], minn[18][N], mn[18][N], __[N], fs[N];

int get_minn(int l, int r) {
  int t = __[r - l + 1];
  return min(minn[t][l], minn[t][r - (1 << t) + 1]);
}

signed main() {
//  freopen("query5.in", "r", stdin);
//  freopen("query5.out", "w", stdout);

  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin >> n;
  _for(i, 1, n) a[i] = read(), sum[i] = sum[i - 1] + a[i], minn[0][i] = sum[i];
  minn[0][0] = 0;
  _for(i, 1, 17) _for(j, 0, n - (1 << i) + 1) {
    minn[i][j] = min(minn[i - 1][j], minn[i - 1][j + (1 << (i - 1))]);
  }
  __[0] = 0;
  _for(i, 2, N - 5) __[i] = __[i / 2] + 1;
  if (n <= 5e4) {
    cin >> q;
    while (q--) {
      int L, R;
      cin >> L >> R;
//      _for(i, L, n) fs[i] = sum[i] - get_minn(max(0ll, i - R), max(0ll, i - L));
//      _for(i, L, n) cout << fs[i] << ' ';
//      puts("");
      unsigned long long res = 0;
      _for(i, 1, n) {
        long long tmp = -2e18;
        _for(j, max(i, L), min(i + R - 1, n)) {
          tmp = max(tmp, sum[j] - get_minn(max(0ll, j - R), min(i - 1, j - L)));
//          cout << "f=" << sum[j] - get_minn(max(0ll, j - R), min(i - 1, j - L)) << endl;
        }
//        cout << tmp << endl;
        res = (res ^ (1ull * tmp * i));
      }
//      puts("");
      cout << res << endl;
    }
  }
  
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
