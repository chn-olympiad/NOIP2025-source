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
constexpr int N = 1e5 + 5;
int main() {
  freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
  u32 n = ur();
  u64 m = ur<u64>();
  static u32 x[N], y[N];
  U(i, 0, n) x[i] = ur(), y[i] = ur() + x[i];
  std::sort(x, x + n), std::sort(y, y + n);
  u64 res = 0;
  L(i, 0, n) {
    res = std::max(res, m / y[0] * 2 + i);
    if (m < x[i]) break;
    m -= x[i];
  }
  std::cout << res;
  return 0;
}
