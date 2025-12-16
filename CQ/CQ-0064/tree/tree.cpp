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
constexpr int N = 8005;
std::vector<u32> G[N];
namespace bf {
constexpr int N = 365;
int dp[N][N][2][N];
u32 sz[N];
fv convol(auto &a, auto &b, auto &c) {
  static int t[N];
  mset(t, 0xc0, sizeof(t));
  U(i, 0, N) if (a[i] >= 0) {
    U(j, 0, N) if (b[j] >= 0) {
      // if (i + j >= N) std::cerr << i << ' ' << j << '\n';
      t[i + j] = std::max(t[i + j], a[i] + b[j]);
    }
  }
  U(i, 0, N) c[i] = std::max(c[i], t[i]);
}
fv dfs(u32 x) {
  sz[x] = 1;
  u32 mx = 0;
  std::sort(G[x].begin(), G[x].end());
  F(const u32 &y : G[x]) {
    dfs(y);
    mx = std::max(mx, sz[y]), sz[x] += sz[y];
  }
  mset(dp[x], 0xc0, sizeof(dp[x]));
  // L(i, 0, sz[x]) mset(dp[x][i], 0xc0, sizeof(dp[x][i])), dp[x][i][0][1] = i;
  L(i, 0, sz[x]) dp[x][i][0][1] = i;
  dp[x][0][1][1] = 0;
  F(const u32 &y : G[x]) {
    L(i, 0, mx) {
      convol(dp[x][i][1], dp[y][std::min<int>(i, sz[y])][0], dp[x][i][1]);
      if (i <= sz[y]) convol(dp[x][i][0], dp[y][i][1], dp[x][i][1]);
      convol(dp[x][i][0], dp[y][std::min<int>(i, sz[y])][0], dp[x][i][0]);
    }
  }
  L(i, 0, sz[x]) {
    if (i) U(j, 0, N - 1) dp[x][i][1][j] = std::max(dp[x][i][1][j], dp[x][i - 1][1][j + 1] + 1);
    U(j, 0, N) dp[x][i][0][j] = dp[x][i][1][j];
    if (i) U(j, 0, N) dp[x][i][0][j] = std::max(dp[x][i][0][j], dp[x][i - 1][0][j]);
    // if (sz[x] != 1) { L(j, 0, sz[x] - i) std::cout << dp[x][i][1][j] << ' '; std::cout << '\n'; }
  }
  // if (sz[x] != 1) { F(auto &t : G[x]) std::cerr << sz[t] << '-'; std::cerr << '\n'; }
  // U(i, 0, 5) std::cout << dp[x][i][1][0] << '\n';
}
fv run(u32 n) {
  dfs(1);
  int mx = 0;
  F(auto &v : dp[1][n][0]) mx = std::max(mx, v);
  std::cout << mx << '\n';
  // exit(0);
}
}
struct Convex {
  std::vector<int> v; int zero;
  Convex operator + (const Convex& c) {
    std::vector<int> res(v.size() + c.v.size());
    std::merge(v.begin(), v.end(), c.v.begin(), c.v.end(), res.begin());
    return { res, zero + c.zero };
  }
  fv operator += (const Convex &c) { *this = *this + c; }
  fv upd(const Convex &h) {
    int ha = zero, hb = h.zero, last = std::max(zero, h.zero); zero = last;
    U(i, 0, v.size()) {
      ha += v[i], hb = i < h.v.size() ? hb + h.v[i] : 0;
      v[i] = std::max(ha, hb) - last, last = std::max(ha, hb);
    }
    W(v.size() < h.v.size()) v.eb((hb += h.v[v.size()]) - last), last = hb;
  }
  fv _upd(const Convex &h) {
    U(i, 0, std::min(v.size(), h.v.size())) v[i] = std::max(v[i], h.v[i]);
    U(i, v.size(), h.v.size()) v.eb(h.v[i]);
  }
  fv Raw() { U(i, 0, v.size()) zero += v[i], v[i] = zero - v[i]; v.eb(zero); }
  Convex sh() const {
    if (v.empty()) return {};
    std::vector<int> res(v.size() - 1);
    U(i, 1, v.size()) res[i - 1] = v[i] + 1;
    return { res, 0 };
  }
  fv Trans() {
    if (v.empty()) return;
    zero = v[0];
    U(i, 0, v.size() - 1) v[i] = v[i + 1] - v[i];
    v.pop_back();
  }
};
std::vector<Convex> cvx[N][2];
u32 sz[N];
fv join(u32 x, u32 y, const u32 req) {
  L(i, 0, req) {
    const u32 p = std::min<u32>(i, sz[y]);
    cvx[x][1][i] += cvx[y][0][p];
    if (i <= sz[y]) cvx[x][1][i].upd(cvx[x][0][i] + cvx[y][1][i]);
    cvx[x][0][i] += cvx[y][0][p];
  }
}
fv exe(u32 x) {
  L(i, 0, sz[x]) cvx[x][1][i].zero += i, cvx[x][1][i].Raw();
  L(i, 0, sz[x]) {
  }
  L(i, 0, sz[x]) {
    if (i != sz[x]) cvx[x][1][i + 1]._upd(cvx[x][1][i].sh());
    cvx[x][0][i] = cvx[x][1][i];
    if (i) cvx[x][0][i]._upd(cvx[x][0][i - 1]);
    // F(auto &t : cvx[x][0][i].v) { std::cout << t << ' '; } std::cout << '\n';
  }
  L(i, 0, sz[x]) cvx[x][1][i].Trans(), cvx[x][0][i].Trans();
}
fv dfs(u32 x) {
  u32 req = 0;
  if (G[x].size()) {
    u32 req = 0;
    std::sort(G[x].begin(), G[x].end(), [&](auto &a, auto &b) { return sz[a] > sz[b]; });
    const u32 son = G[x].back(); G[x].pop_back();
    req = sz[x]; dfs(son);
    std::sort(G[x].begin(), G[x].end(), [&](auto &a, auto &b) { return sz[a] < sz[b]; });
    cvx[x][0].swap(cvx[son][0]), cvx[x][1].swap(cvx[son][1]);
  }
  cvx[x][0].reserve(sz[x] + 1), cvx[x][1].reserve(sz[x] + 1);
  L(i, 1, sz[x]) cvx[x][1][i].zero = -1e9;
  F(const u32 &y : G[x]) dfs(y), join(x, y, req); exe(x);
}
int main() {
  freopen("tree.in", "r", stdin), freopen("tree.out", "w", stdout);
  u32 t = ur();
  W(t--){
    u32 n = ur(), m = ur();
    static u32 p[N]; L(i, 2, n) p[i] = ur(), G[p[i]].eb(i);
    if (n <= 360) bf::run(n);
    else {
    mset(sz, 0, sizeof(sz));
    R(i, n, 1) sz[p[i]] += ++sz[i];
    dfs(1);
    std::cout << cvx[1][0][n].zero << '\n';
    F(auto &t : cvx) F(auto &z : t) z.clear();
    }
    L(i, 1, n) G[i].clear();
  }
  return 0;
}
