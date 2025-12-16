#include <bits/stdc++.h>
#define file_in(x) (freopen(#x".in", "r", stdin))
#define file_out(x) (freopen(#x".out", "w", stdout))
#define ll long long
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

const int N = 5005, mod = 998244353;

void add(int & x, int y) {x += y; if (x >= mod) x -= mod;}
void dec(int x, int y) {x += mod - y; if (x >= mod) x -= mod;}
int pls(int x, int y) {x += y; if (x >= mod) x -= mod; return x;}
int sub(int x, int y) {x += mod - y; if (x >= mod) x -= mod; return x;}
int mul(int x, int y) {return 1ull * x * y % mod;}

int cid, t_c;
int n, m;
int C[N][N], _2[N];
int s[N];

struct node {
  int v, id;
  bool operator < (const node & o) const {
    if (v ^ o.v) return v > o.v;
    return id < o.id;
  }
} a[N];

bool END;

bool cmp(int i, int wi, int j, int wj) {
  int ti = a[i].v / wi, tj = a[j].v / wj;
  if (ti > tj || (ti == tj && a[i].id < a[j].id)) return 1;
  return 0;
}

signed main() {
  file_in(sale), file_out(sale);
  IN(cid), IN(t_c);
  _2[0] = 1; for (int i = 1; i < N; ++i) _2[i] = mul(_2[i - 1], 2);
  C[0][0] = 1;
  for (int i = 1; i < N; ++i) {
    C[i][0] = 1;
    for (int j = 1; j <= i; ++j)
      C[i][j] = pls(C[i - 1][j], C[i - 1][j - 1]);
  }
  while (t_c--) {
    IN(n), IN(m);
    for (int i = 1; i <= n; ++i) IN(a[i].v), a[i].v *= 2, a[i].id = i;
    sort(a + 1, a + 1 + n);
    int ans = 0;
    for (int i = 1; i <= n; ++i)
      for (int o = 1; o <= 2; ++o) {
	int c1 = 0, c2 = 0;
	for (int j = 1; j <= n; ++j) {
	  if (i == j) continue;
	  if (cmp(j, 2, i, o)) c1++;
	  else if (cmp(j, 1, i, o)) c2++;
	}
	for (int k = 0; k <= c1; ++k) {
	  // k * 2
	  int t = (m - o) - c1 - k;
	  if (t >= 0 && t <= c2) {
	    int tmp = mul(mul(C[c1][k], C[c2][t]), _2[n - 1 - c1 - c2]);
	    add(ans, tmp);
	  }
	}
      }
    for (int i = 1; i <= n; ++i) {
      int c1 = 0, c2 = 0, p = 0;
      for (int j = 1; j <= n; ++j) {
	if (i == j) continue;
	if (cmp(j, 2, i, 2)) c1++;
	else if (cmp(j, 1, i, 2)) c2++;
	else if (!p) p = j;
      }
      for (int k = 0; k <= c1; ++k) {
	int t = (m - 3) - c1 - k;
	if (t >= 0 && t <= c2) {
	  int tmp = mul(mul(C[c1][k]
	}
      }
    }
  }
  return 0;
}
