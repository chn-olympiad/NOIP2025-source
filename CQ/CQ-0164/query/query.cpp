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

constexpr int N = 5e4 + 5;
constexpr i64 INFll = 1e18;

int n, m, a[N];
i64 s[N];

struct {
   #define ls (cur << 1)
   #define rs (cur << 1 | 1)
   #define mid ((l + r) >> 1)

   struct {
      i64 maxn;
      void mChkMax(i64 val) {
         chkmax(maxn, val);
      }
   } tr[N << 2];

   void build(int n) {
      rep(i, 1, n << 2) tr[i] = { -INFll };
   }

   void pushdown(int cur) {
      if (tr[cur].maxn > -INFll) {
         tr[ls].mChkMax(tr[cur].maxn);
         tr[rs].mChkMax(tr[cur].maxn);
         tr[cur].maxn = -INFll;
      }
   }

   void uChkMax(int cur, int l, int r, int ql, int qr, i64 val) {
      if (qr < l || ql > r) return;
      if (ql <= l && r <= qr) return tr[cur].mChkMax(val);
      pushdown(cur);
      uChkMax(ls, l, mid, ql, qr, val); uChkMax(rs, mid + 1, r, ql, qr, val);
   }

   i64 qVal(int cur, int l, int r, int x) {
      if (l == r) return tr[cur].maxn;
      pushdown(cur);
      return x <= mid ? qVal(ls, l, mid, x) : qVal(rs, mid + 1, r, x);
   }

   #undef ls
   #undef rs
   #undef mid
} seg;

int moe() {
   read(n);
   rep(i, 1, n) read(a[i]);
   rep(i, 1, n) s[i] = s[i - 1] + a[i];

   read(m);
   rep(loli, 1, m) {
      int lenl, lenr; read(lenl, lenr);
      seg.build(n);
      rep(len, lenl, lenr) {
         rep(l, 1, n - len + 1) {
            int r = l + len - 1;
            seg.uChkMax(1, 1, n, l, r, s[r] - s[l - 1]);
         }
      }
      u64 ans = 0;
      rep(i, 1, n) ans ^= i * seg.qVal(1, 1, n, i);
      printf("%llu\n", ans);
   }
   return 0;
}
} // namespace CYRENE

int main() {
#ifndef CONSOLE
   std::freopen("query.in", "r", stdin);
   std::freopen("query.out", "w", stdout);
#endif
   return CYRENE::moe();
}

/*
g++ -o query query.cpp -std=c++17 -O2 -Wall -Wno-unused-result -DCONSOLE -fsanitize=address,undefined
*/
