#include <bits/stdc++.h>
#define file_in(x) (freopen(#x".in", "r", stdin))
#define file_out(x) (freopen(#x".out", "w", stdout))
#define int long long
#define vi vector
#define pb push_back
#define pr pair <int, int>
#define mk make_pair
#define fi first
#define se second

using namespace std;

char _c; bool _f; template <class T> void IN(T & x) {
  _f = x = 0; while (_c = getchar(), !isdigit(_c)) {if (_c == '-') _f = 1;}
  while (isdigit(_c)) {x = x * 10 + _c - '0', _c = getchar();} if (_f) x = -x;
}
template <class T> void _write(T x) {
  if (x < 0) return putchar('-'), _write(-x);
  if (x > 9) _write(x / 10);
  putchar('0' + (x % 10));
}
template <class T> void write(T x) {_write(x), putchar('\n');}
template <class T> void write_s(T x) {_write(x), putchar(' ');}
template <class first, class... rest> void write(first fir, rest... res) {
  write_s(fir), write(res...);
}
#define debug(...) (_debug(#__VA_ARGS__, __VA_ARGS__))
template <class T> void _debug(const char * format, T x) {
  cerr << format << " = " << x << endl;
}
template <class first, class... rest>
void _debug(const char * format, first fir, rest... res) {
  while (*format != ',') cerr << *format++;
  cerr << " = " << fir << ",", _debug(format + 1, res...);
}

bool START;

const int N = 1e5 + 5, inf = 1e18;

int n, m, x[N], y[N];

bool END;

signed main() {
  file_in(candy), file_out(candy);
  IN(n), IN(m);
  int mn = inf;
  for (int i = 1; i <= n; ++i) {
    IN(x[i]), IN(y[i]);
    mn = min(mn, x[i] + y[i]);
  }
  sort(x + 1, x + 1 + n);
  int ans = (m / mn * 2);
  for (int i = 1, s = 0; i <= n; ++i) {
    s += x[i];
    if (s <= m) ans = max(ans, i + (m - s) / mn * 2);
  }
  write(ans);
  return 0;
}
