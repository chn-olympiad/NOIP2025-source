#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;

constexpr ll inf = 0x3f3f3f3f3f3f3f3f;
constexpr int N = 5e4 + 10;

inline int read() {
  int x = 0, f = 0, c = getchar_unlocked();
  while (! isdigit(c)) {
    f |= c == '-', c = getchar_unlocked();
  }
  while (isdigit(c)) {
    x = x * 10 + c - 48, c = getchar_unlocked();
  }
  return f ? -x : x;
}

int n, q;

ll pre[N];

ll premx[N][16], premn[N][16];

inline ll querymx(int l, int r) {
  int k = std::__lg(r - l + 1);
  return std::max(premx[l][k], premx[r - (1 << k) + 1][k]);
}
inline ll querymn(int l, int r) {
  int k = std::__lg(r - l + 1);
  return std::min(premn[l][k], premn[r - (1 << k) + 1][k]);
}

ll mxlog[16][16][N];

inline void calc(int l, int r, ll *mx) {
  static ll mxv[N];
  static int qmx[N], hdmx, tlmx;

  hdmx = 1, tlmx = 0;
  for (int j = 1; j <= n; j++) {
    if (hdmx <= tlmx && j - qmx[hdmx] + 1 > l) {
      hdmx++;
    }
    mxv[j] = j + l - 1 <= n ? (querymx(j + l - 1, std::min(j + r - 1, n)) - pre[j - 1]) : -inf;
    while (hdmx <= tlmx && mxv[qmx[tlmx]] <= mxv[j]) {
      tlmx--;
    }
    qmx[++tlmx] = j;
    mx[j] = std::max(mx[j], mxv[qmx[hdmx]]);
  }

  hdmx = 1, tlmx = 0;
  for (int j = n; j >= 1; j--) {
    if (hdmx <= tlmx && qmx[hdmx] - j + 1 > l) {
      hdmx++;
    }
    mxv[j] = j >= l ? (pre[j] - querymn(std::max(j - r, 0), j - l)) : -inf;
    while (hdmx <= tlmx && mxv[qmx[tlmx]] <= mxv[j]) {
      tlmx--;
    }
    qmx[++tlmx] = j;
    mx[j] = std::max(mx[j], mxv[qmx[hdmx]]);
  }
}

ll ans[N];

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);

  n = read();
  for (int i = 1; i <= n; i++) {
    pre[i] = pre[i - 1] + read();
  }

  for (int i = 0; i <= n; i++) {
    premx[i][0] = premn[i][0] = pre[i];
  }
  for (int i = 1; i < 16; i++) {
    for (int l = 0, r = (1 << i) - 1; r <= n; l++, r++) {
      premx[l][i] = std::max(premx[l][i - 1], premx[l + (1 << i - 1)][i - 1]);
      premn[l][i] = std::min(premn[l][i - 1], premn[l + (1 << i - 1)][i - 1]);
    }
  }

  memset(mxlog, -0x3f, sizeof(mxlog));
  for (int i = 0; i + 1 <= 15; i++) {
    calc(1 << i, 1 << i + 1, mxlog[i][i + 1]);
  }
  for (int l = 0; l <= 15; l++) {
    for (int r = l + 1; r <= 15; r++) {
      for (int i = 1; i <= n; i++) {
        mxlog[l][r][i] = std::max(mxlog[l][r - 1][i], mxlog[r - 1][r][i]);
      }
    }
  }

  q = read();
  while (q--) {
    int l = read(), r = read();
    if (r <= l * 2) {
      memset(ans, -0x3f, sizeof(ans));
      calc(l, r, ans);
    } else {
      const int a = std::__lg(l);
      const int b = std::__lg(r);
      memcpy(ans, mxlog[a + 1][b], sizeof(ans));
      calc(l, 1 << a + 1, ans);
      calc(1 << b, r, ans);
    }

    ull res = 0;
    for (int i = 1; i <= n; i++) {
      res ^= ((ull)ans[i]) * i;
    }
    printf("%llu\n", res);
  }

  return 0;
}