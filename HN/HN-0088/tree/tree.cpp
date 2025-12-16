/**
 * 年挽红枫，溪傍芦荻
 *
 * @file  tree.cpp
 * @date  2025-11-29 11:49:28
 */

#include <cstring>
#include <iostream>

template <class T>
inline void ck_mx(T &x, T y) { x < y && (x = y, 1); }
template <class T>
inline void ck_mn(T &x, T y) { y < x && (x = y, 1); }

#define file(s) \
   std::freopen(#s ".in", "r", stdin), std::freopen(#s ".out", "w", stdout)

constexpr int N = 400 + 5;

int n, m, fa[N], sz[N], mx[N], f[N][N][N][2], g[N][N], h[N][N][2];

void update(int x) {
   for (int i = 0; i <= sz[x]; ++i) {
      std::memset(g[i], 0xcf, (sz[x] + 1) * sizeof(int));
      for (int j = 0; j <= sz[x]; ++j) {
         if (j) ck_mx(g[i][j], f[x][i][j - 1][1]);
         for (int k = 1; k <= i && j + k - 1 <= sz[x]; ++k)
            ck_mx(g[i][j], f[x][i - k][j + k - 1][1]);
         g[i][j] += i;
      }
   }

   for (int i = 0; i <= sz[x]; ++i) for (int j = 0; j <= sz[x]; ++j) {
      f[x][i][j][0] = f[x][i][j][1] = g[i][j];
      if (i) ck_mx(f[x][i][j][0], f[x][i - 1][j][0]);
   }
}

void update(int x, int y) {
   for (int i = 0; i <= mx[x]; ++i) {
      std::memset(h[i], 0xcf, (sz[x] + sz[y] + 1) * 2 * sizeof(int));
      for (int j = 0; j <= sz[x]; ++j) for (int k = 0; k <= sz[y]; ++k) {
         ck_mx(h[i][j + k][0], f[x][i][j][0] + f[y][std::min(i, sz[y])][k][0]);
         ck_mx(h[i][j + k][1], f[x][i][j][1] + f[y][std::min(i, sz[y])][k][0]);
         ck_mx(h[i][j + k][1], f[x][i][j][0] + f[y][std::min(i, sz[y])][k][1]);
      }
   }

   sz[x] += sz[y];
   for (int i = 0; i <= mx[x]; ++i) for (int j = 0; j <= sz[x]; ++j)
      f[x][i][j][0] = h[i][j][0], f[x][i][j][1] = h[i][j][1];
}

void work() {
   std::cin >> n >> m;
   for (int i = 2; i <= n; ++i) std::cin >> fa[i];

   std::fill_n(sz + 1, n, 1), std::memset(f, 0xcf, sizeof f);
   for (int i = n; i; --i) {
      for (int j = 0; j <= mx[i]; ++j) f[i][j][0][0] = 0;
      f[i][0][0][1] = 0, sz[fa[i]] += sz[i], ck_mx(mx[fa[i]], sz[i]);
   }

   std::fill_n(sz + 1, n, 1);
   for (int i = n; i > 1; --i) update(i), update(fa[i], i);
   update(1);

   int res = 0;
   for (int i = 0; i <= n; ++i) for (int j = 0; j <= n; ++j)
      ck_mx(res, f[1][i][j][1]);
   std::cout << res << '\n';
}

int main() {
   std::cin.tie(nullptr)->sync_with_stdio(false);
   file(tree);
#ifdef DEBUG
   file(cur);
#endif

   int _T;
   for (std::cin >> _T; _T--; ) work();

   return 0;
}
