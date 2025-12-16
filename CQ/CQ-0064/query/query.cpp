#include<vector>//{{{
#include<iostream>
#include<algorithm>
#define F for
#define W while
#define fi first
#define se second
#define fv inline void
#define eb emplace_back
#define fn inline static
#define gc getchar
#define mset __builtin_memset
#define mcpy __builtin_memcpy
#define mmov __builtin_memmove
#define U(i,a,b) F(int i=(a);i<(int)(b);++i)
#define L(i,a,b) F(int i=(a);i<=(int)(b);++i)
#define R(i,a,b) F(int i=(a);i>=(int)(b);--i)
using u8=unsigned char;using u16=unsigned short;using u32=unsigned;using u64=unsigned long long;using u128=__uint128_t;using i8=char;using i16=short;using i64=long long;using i128=__int128_t;
template<typename T=u32>fn T ur(){u32 c;W(!__builtin_isdigit(c=gc()));T r=c&15;W(__builtin_isdigit(c=gc()))r=(r<<3)+(r<<1)+(c&15);return r;}
template<typename T=int>fn T sr(){u32 c;bool x=false;W(!__builtin_isdigit(c=gc()))x=c=='-';T r=c&15;W(__builtin_isdigit(c=gc()))r=(r<<3)+(r<<1)+(c&15);return x?-r:r;}//}}}
constexpr int N = 3e4 + 5, LG = 18;
int a[N];
u32 ql, qr;
i64 mx[2<<LG]; u32 M;
i64 suf[N], ans[N];
fv init(u32 n) { M = 1<<(__builtin_clz(n + 2 << 1) ^ 31); }
i64 ll = 0, rr = 0, lv = 0;
fn i64 query(u32 l, u32 r) {
  if ((int)l > (int)r) return -1e18l;
  if (ll == l && rr == r) return lv;
  ll = l, rr = r;
  l = l - 1 | M, r = r + 1 | M;
  i64 res = -1e18l;
  W(l ^ r ^ 1) {
    // if (l) std::cerr << l << '-' << r << '\n'; else exit(0);
    if (l & 1 ^ 1) res = std::max(res, mx[l ^ 1]);
    if (r & 1) res = std::max(res, mx[r ^ 1]);
    l >>= 1, r >>= 1;
  }
  lv = res;
  return res;
}
u32 sh;
fv solve(u32 l, u32 r) {
  if (l == r) { if (ql <= 1) ans[l] = std::max<i64>(ans[l], a[l]); return; }
  const u32 m = l + r - sh >> 1;
  i64 sum = 0, mx = -1e18l;
  R(i, r, m + 1) {
    // std::cerr << i << '\n';
    mx = std::max(mx, sum + query(std::max<int>(l, i - qr + 1), std::min<int>(m, i - ql + 1)) - suf[i + 1]);
    // std::cerr << l << ' ' << r << ' ' << i << ' ' << mx << '\n';
    ans[i] = std::max(ans[i], mx);
  }
  solve(l, m), solve(m + 1, r);
}
int main() {
  freopen("query.in", "r", stdin), freopen("query.out", "w", stdout);
  u32 n = ur();
  L(i, 1, n) a[i] = sr();
  init(n);
  u32 q = ur();
  auto Slv = [&]() {
    ll = 0, rr = 0;
    R(i, n, 1) suf[i] = suf[i + 1] + a[i], mx[i | M] = suf[i];
    R(i, M-1, 0) mx[i] = std::max(mx[i<<1], mx[i<<1|1]);
    solve(1, n);
  };
  W(q--) {
    ql = ur(), qr = ur();
    mset(ans, 0xc0, sizeof(ans));
    std::reverse(a + 1, a + n + 1);
    sh = 0, Slv();
    // std::cerr << '\n';
    std::reverse(ans + 1, ans + n + 1);
    std::reverse(a + 1, a + n + 1);
    sh = 1, Slv(); u64 ans = 0;
    L(i, 1, n) ans ^= ::ans[i] * i;
    // exit(0);
    std::cout << ans << '\n';
  }
  return 0;
}
