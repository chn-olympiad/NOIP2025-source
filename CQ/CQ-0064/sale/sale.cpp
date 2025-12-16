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
constexpr int N = 5005;
constexpr u32 mod = 998244353;
fv dec(u32 &x) { if (x >= mod) x -= mod; }
fn u32 inv(u32 x){u32 y=mod,a=1,b=0,o,t;W(y)t=x/y,o=x,x=y,y=o-y*t,o=a,a=b,b=o-b*t;return(int)a<0?a+mod:a;}
u32 C[N][N], val[N][N], val0[N][N];
u32 fac[N], ivf[N], pw[N];
// fn u32 C(u32 n,u32 m){return (u64)fac[n] * ivf[n-m]%mod*ivf[m]%mod;}
fv bf() {
  u32 n = ur(), m = ur();
  static u32 a[N]; U(i, 0, n) a[i] = ur();
  { static u32 times = 0; if (++times != 11) return; }
  std::sort(a, a + n, std::greater<u32>());
  u32 ans = 1<<n;
  U(i, 0, 1<<n) {
    std::vector<u32> u, v;
    U(j, 0, n) if (i >> j & 1) u.eb(a[j]); else v.eb(a[j]);
    if (u.size() == n || v.size() == n) continue;
    // if (m & 1) v.erase(v.begin(), v.begin() + 1);
    u32 s = 0;
  {
    u32 a = 0, b = 0, t = m;
    W(t && (b != v.size() || a != u.size())) {
      if (t >= 2 && b == v.size() || t >= 2 && a != u.size() && u[a] >> 1 >= v[b])
        s += u[a++], t -= 2;
      else
        s += v[b++], --t;
    }
    // std::cerr << t << '-';
  }
    auto r = v;
    if (m & 1) s -= v[0], v.erase(v.begin());
    if (v.size() & 1) v.eb(0);
    U(i, 0, v.size() >> 1) v[i] = v[i << 1] + v[i << 1 | 1];
    v.resize(v.size() >> 1);
    std::vector<u32> t(u.size() + v.size()); std::merge(u.begin(), u.end(), v.begin(), v.end(), t.begin(), std::greater<u32>());
    U(i, 0 , std::min((size_t)m >> 1,t.size())) s -= t[i];
    if (s) --ans;
    if (s) {
      U(j, 0, n) std::cerr << (i >> j & 1) + 1 << ' '; std::cerr << '\n';
      // std::cout << (int)s << '\n';
      // --ans;
      // F(auto &h : u) std::cerr << (h >> 20) << ' '; std::cerr << '\n'; F(auto &h : r) std::cerr << (h >> 20) << ' '; std::cerr << '\n'; F(auto &h : t) std::cerr << (h >> 20) << ' '; std::cerr << '\n'; exit(0);
    }
  }
  std::cout << ans << '\n';
}
fv slv() {
  u32 n = ur(), m = ur();
  static u32 a[N]; U(i, 0, n) a[i] = ur();
  // { static u32 times = 0; if (++times != 4) return; }
  std::sort(a, a + n, std::greater<u32>());
  u32 res = mod - pw[n];
  /*
  // U(i, 0, n) U(j, 0, n) { u32 v = 0; L(k, 0, m - 1 >> 1) { v = (v + (u64)C[i][k] * C[j][m - 1 - (k << 1)]) % mod; } val0[i][j] = v; }
  U(i, 0, n) U(j, i, n) {
    u32 v = 0;
    R(k, std::min((int)m - 2 >> 1, i), 0) {
      if (m >= 2 + (k << 1) + i - k && j - i >= m - 2 - (k << 1) - i + k) {
        v = (v + (u64)C[i][k] * C[j - i][m - 2 - (k << 1) - i + k]) % mod;
      }
    }
    val[i][j] = v;
  }
  // std::cerr << m << '\n';
  // U(i, 0, n) std::cerr << (a[i] >> 20) << ' ';
  U(i, 0, n) {
    u32 l = i, r = n;
    U(j, i + 1, n) {
      if (a[j] << 1 <= a[i]) break;
      W(l < n && a[l] + a[j] >= a[i]) ++l;
      l = std::max<int>(l, j + 1);
      // if (a[i] != a[j]) std::cerr << i << ' ' << j - 1 << ' ' << val[i][j - 1] << '\n';
      // if (val[i][j - 1]) std::cerr << i << ' ' << j - 1 << ' ' << (a[j] << 1) << ' ' << a[i] << '\n';
      if (a[j] != a[i]) dec(res += val[i][j - 1]);
      // [l, r], inclusive.
      if (l < n) std::cerr << i << ' ' << j << ' ' << l << ' ' << val[i][j - 1] << '\n', res = (res + (u64)val[i][j - 1] * pw[n - l - 1]) % mod;
    }
  }
  */
  std::cout << (mod - res) % mod << '\n';
  // exit(0);
}
int main() {
  freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
  fac[0] = 1; U(i, 1, N) fac[i] = (u64)fac[i-1] * i % mod; 
  ivf[N-1] = inv(fac[N-1]); R(i, N-1, 1) ivf[i-1] = (u64)ivf[i] * i  % mod;
  C[0][0] = 1; U(i, 1, N) { C[i][0] = 1; L(j, 1, i) dec(C[i][j] = C[i-1][j] + C[i-1][j-1]); }
  {u32 v=1;F(auto&t:pw)t=v,dec(v<<=1);}
  u32 c = ur(), t = ur();
  // W(t--) bf(); exit(0);
  W(t--) slv();
  return 0;
}
