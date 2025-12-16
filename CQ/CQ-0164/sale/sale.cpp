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
using db = double;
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

constexpr int N = 5005, M = 2 * N - 1, V = 1e9, MOD = 998244353;

int n, m, a[N];
pii b[N], c[N];
int ans;
i64 f[M];

void dfs(int cur) {
   if (cur == n + 1) {
      rep(i, 1, n) b[i] = c[i];
      sort(b + 1, b + n + 1, [](const pii &lhs, const pii &rhs) {
         // return (db)lhs.fi / lhs.se > (db)rhs.fi / rhs.se;
         int vl = lhs.fi * rhs.se, vr = rhs.fi * lhs.se;
         return vl == vr ? lhs.fi > rhs.fi : vl > vr;
      });
      int tm = m;
      i64 sum = 0;
      rep(i, 1, n) if (tm >= b[i].se) tm -= b[i].se, sum += b[i].fi;
      
      rep(j, 0, m) f[j] = 0;
      rep(i, 1, n) per(j, m, b[i].se) chkmax(f[j], f[j - b[i].se] + b[i].fi);
      if (*max_element(f, f + m + 1) > sum) return;
      // tm = m;
      // int x = 1;
      // while (x <= n) {
      //    if (tm - b[x].se >= 2) tm -= b[x].se, ++x;
      //    else break;
      // }
      // if (tm == 2 && x <= n - 1) {
      //    if (b[x].se == 1) {
      //       int y = x + 1;
      //       if (b[y].se == 2) {
      //          int z = y + 1;
      //          while (b[z].se != 1 && z <= n) ++z;
      //          if (b[x].fi + b[z].fi < b[y].fi) return;
      //       }
      //    }
      // }
      ++ans;
      return;
   }
   c[cur] = { a[cur], 1 };
   dfs(cur + 1);
   c[cur] = { a[cur], 2 };
   dfs(cur + 1);
}

void solve() {
   read(n, m);
   rep(i, 1, n) read(a[i]);
   b[n + 1] = { 0, 0 };
   ans = 0;
   dfs(1);
   printf("%d\n", ans);
}

int moe() {
   int c, t; read(c, t);
   rep(loli, 1, t) solve();
   return 0;
}
} // namespace CYRENE

int main() {
#ifndef CONSOLE
   std::freopen("sale.in", "r", stdin);
   std::freopen("sale.out", "w", stdout);
#endif
   return CYRENE::moe();
}

/*
g++ -o sale sale.cpp -std=c++17 -O2 -Wall -Wno-unused-result -DCONSOLE -fsanitize=address,undefined
*/
