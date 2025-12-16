// g++ -std=c++14 -Wall -O2 -fsanitize=address,undefined -o query query.cpp && ./query
#include <bits/stdc++.h>

#define int int64_t

using u64 = uint64_t;

const int kMaxN = 5e4 + 5;

int n, q, L, R;
int a[kMaxN], sum[kMaxN];
int f[kMaxN], res[kMaxN]; // f[l] : [l, l + L - 1] ~ [l, l + R - 1] max

inline void chkmax(int &x, int y) { x = (x > y ? x : y); }
inline void chkmin(int &x, int y) { x = (x < y ? x : y); }

struct SGT {
  int mx[kMaxN * 4], mxv[kMaxN * 4], tag[kMaxN * 4];
  void pushup(int x) {
    mx[x] = std::max(mx[x << 1], mx[x << 1 | 1]);
  }
  void addtag(int x, int v) {
    chkmax(mx[x], v + mxv[x]), chkmax(tag[x], v);
  }
  void pushdown(int x) {
    if (tag[x] != -1e18) addtag(x << 1, tag[x]), addtag(x << 1 | 1, tag[x]), tag[x] = -1e18;
  }
  void build(int x, int l, int r) {
    mx[x] = -1e18, tag[x] = -1e18;
    if (l == r) return void(mxv[x] = -sum[l - 1]);
    int mid = (l + r) >> 1;
    build(x << 1, l, mid), build(x << 1 | 1, mid + 1, r);
    pushup(x);
    mxv[x] = std::max(mxv[x << 1], mxv[x << 1 | 1]);
  }
  void update1(int x, int l, int r, int ql, int qr, int v) {
    if (l > qr || r < ql) return;
    else if (l >= ql && r <= qr) return addtag(x, v);
    pushdown(x);
    int mid = (l + r) >> 1;
    update1(x << 1, l, mid, ql, qr, v), update1(x << 1 | 1, mid + 1, r, ql, qr, v);
    pushup(x);
  }
  void update2(int x, int l, int r, int ql, int v) {
    if (l == r) return void(mx[x] = v);
    pushdown(x);
    int mid = (l + r) >> 1;
    if (ql <= mid) update2(x << 1, l, mid, ql, v);
    else update2(x << 1 | 1, mid + 1, r, ql, v);
    pushup(x);
  }
  int query(int x, int l, int r, int ql, int qr) {
    if (l > qr || r < ql) return -1e18;
    else if (l >= ql && r <= qr) return mx[x];
    pushdown(x);
    int mid = (l + r) >> 1;
    return std::max(query(x << 1, l, mid, ql, qr), query(x << 1 | 1, mid + 1, r, ql, qr));
  }
} sgt;

void getf() {
  static int q[kMaxN];
  int h = 1, t = 0;
  for (int i = 1; i <= n + R - 1; ++i) {
    for (; h <= t && q[h] < i - (R - L); ++h) {}
    if (i <= n) {
      for (; h <= t && sum[i] >= sum[q[t]]; --t) {}
      q[++t] = i;
    }
    if (i >= R && h <= t) {
      assert(q[h] >= i - R + 1 + L - 1);
      assert(q[h] <= i - R + 1 + R - 1);
      f[i - R + 1] = sum[q[h]] - sum[i - R];
    }
    // f[i] = -1e18;
    // for (int j = i + L - 1; j <= std::min(i + R - 1, n); ++j)
    //   f[i] = std::max(f[i], sum[j] - sum[i - 1]);
  }
}

void getres1() {
  static int q[kMaxN];
  int h = 1, t = 0;
  for (int i = 1; i <= n; ++i) {
    for (; h <= t && q[h] <= i - L; ++h) {}
    for (; h <= t && f[i] >= f[q[t]]; --t) {}
    q[++t] = i;
    if (h <= t) res[i] = f[q[h]];
    // for (int j = 1; j <= i; ++j)
    //   if (j + L - 1 >= i)
    //     res[i] = std::max(res[i], f[j]);
  }
}

void getres2() {
  if (L == R) return;
  static int stk[kMaxN] = {0};
  static int mx[kMaxN];
  sgt.build(1, 1, n);
  std::fill_n(mx + 1, n, -1e18);
  int top = 0;
  stk[0] = n + 1;
  for (int i = n; i; --i) {
    // for (int j = std::max<int>(i - R + 1, 1); j <= i; ++j) chkmax(mx[j], sum[i]);
    sgt.update1(1, 1, n, std::max<int>(i - R + 1, 1), i, sum[i]);
    // for (; top && sum[i] >= sum[stk[top]]; --top) {
    //   int l = std::max(i - R + 1, stk[top]), r = stk[top];
    //   sgt.update1(1, 1, n, l, r, sum[i] - sum[stk[top]]);
    // }
    // sgt.update2(1, 1, n, i, sum[i] - sum[i - 1]);
    // stk[++top] = i;
    int ll = std::max<int>(i - R + 1, 1), rr = i - L;
    if (ll <= rr) chkmax(res[i], sgt.query(1, 1, n, ll, rr));
    // for (int j = ll; j <= rr; ++j) chkmax(res[i], mx[j] - sum[j - 1]);
  }
  // for (int i = 1; i <= n; ++i) {
  //   int ll = std::max<int>(i - R + 1, 1), rr = i - L;
  //   if (ll > rr) continue;
  //   for (int l = ll, j = i, mx = -1e18; l <= rr; ++l) {
  //     for (; j <= std::min(n, l + R - 1); ++j) mx = std::max(mx, sum[j]);
  //     chkmax(res[i], mx - sum[l - 1]);
  //     // for (int r = i; r <= std::min(n, l + R - 1); ++r) {
  //     //   // if (l <= i && i <= r) chkmax(res[i], sum[r] - sum[l - 1]);
  //     //   chkmax(res[i], sum[r] - sum[l - 1]);
  //     // }
  //   }
  // }
}

u64 solve(int L, int R) {
  ::L = L, ::R = R;
  std::fill_n(f + 1, n, -1e18);
  std::fill_n(res + 1, n, -1e18);
  getf(), getres1(), getres2();

  u64 ret = 0;
  for (int i = 1; i <= n; ++i) ret ^= ((u64)i * (u64)res[i]);
  // for (int i = 1; i <= n; ++i) std::cerr << res[i] << ' ';
  // std::cerr << '\n';
  return ret;
}

void dickdreamer() {
  std::cin >> n;
  for (int i = 1; i <= n; ++i) {
    std::cin >> a[i];
    sum[i] = sum[i - 1] + a[i];
  }
  std::cin >> q;
  for (int i = 1; i <= q; ++i) {
    int L, R;
    std::cin >> L >> R;
    std::cout << solve(L, R) << '\n';
  }
}

int32_t main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  std::ios::sync_with_stdio(0), std::cin.tie(0), std::cout.tie(0);
  int T = 1;
  // std::cin >> T;
  while (T--) dickdreamer();
  std::cerr << 1.0 * clock() / CLOCKS_PER_SEC << "s\n";
  return 0;
}