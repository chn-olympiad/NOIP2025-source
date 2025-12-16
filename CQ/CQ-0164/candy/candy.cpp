#include <bits/stdc++.h>

namespace CYRENE {
#define rep(i, st, ed) for (int i = (st), _##i = (ed); i <= _##i; ++i)
#define qep(i, st, ed) for (int i = (st), _##i = (ed); i <  _##i; ++i)
#define per(i, st, ed) for (int i = (st), _##i = (ed); i >= _##i; --i)
#define fi first
#define se second
#define eb emplace_back
// #define gc getchar
#define gc() (ihedp == italp && (italp = (ihedp = ibuf) + fread(ibuf, 1, BUF_SIZ, stdin), ihedp == italp) ? EOF : *(ihedp++))
#define pc putchar
using namespace std;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;
using vi = vector<int>;
using pii = pair<int, int>;
using vpii = vector<pair<int, int>>;

namespace IO {
   constexpr size_t BUF_SIZ = 1 << 20;

   char ibuf[BUF_SIZ], *ihedp, *italp;

   template<typename T>
   void read(T &x) {
      x = 0; char c = gc(); bool f = false;
      while (!isdigit(c)) f = (c == '-'), c = gc();
      while (isdigit(c)) x = (x << 1) + (x << 3) + (c ^ 48), c = gc();
      if (f) x = -x;
   }

   template<typename T, typename ...NXT>
   void read(T &x, NXT &...nxt) { read(x); read(nxt...); }
} using namespace IO;

template<typename T> bool chkmax(T &x, T y) { return x < y ? x = y, true : false; }

constexpr int N = 1e5 + 5;

int n;
i64 m;
pii a[N];
i64 b[N];

int moe() {
   read(n, m);
   rep(i, 1, n) read(a[i].fi, a[i].se);
   
   auto [minfi, minse] = *min_element(
      a + 1, a + n + 1,
      [&](const pii &lhs, const pii &rhs) {
         int ls = lhs.fi + lhs.se, rs = rhs.fi + rhs.se;
         return ls == rs ? lhs.fi > rhs.fi : ls < rs;
      }
   );
   i64 minp = minfi + minse;

   rep(i, 1, n) b[i] = a[i].fi;
   sort(b + 1, b + n + 1);
   rep(i, 1, n) b[i] += b[i - 1];

   i64 ans = 0;
   rep(i, 0, n) {
      // [1, i], minp, [i + 1, n].
      i64 tns = 0, tm = m;
      if (i > 1) {
         int p = 0;
         for (int l = 1, r = i; l <= r; ) {
            int mid = (l + r) / 2;
            if (b[mid] <= tm) l = (p = mid) + 1;
            else r = mid - 1;
         }
         tns += p;
         tm -= b[p];
      }
      tns += tm / minp * 2;
      tm %= minp;
      if (i < n) {
         int p = i;
         for (int l = i + 1, r = n; l <= r; ) {
            int mid = (l + r) / 2;
            if (b[mid] - b[i] <= tm) l = (p = mid) + 1;
            else r = mid - 1;
         }
         tns += p - i;
      }
      chkmax(ans, tns);
   }
   printf("%lld\n", ans);
   return 0;
}
} // namespace CYRENE

int main() {
#ifndef CONSOLE
   std::freopen("candy.in", "r", stdin);
   std::freopen("candy.out", "w", stdout);
#endif
   return CYRENE::moe();
}

/*
g++ -o candy candy.cpp -std=c++17 -O2 -Wall -Wno-unused-result -DCONSOLE -fsanitize=address,undefined
*/
