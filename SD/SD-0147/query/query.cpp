#include <bits/stdc++.h>

namespace Star {
using i64 = int64_t;
using u64 = uint64_t;
using f64 = double;

#ifdef LOCAL
bool _sync = std::cin.tie(nullptr)->sync_with_stdio(false);
#define inf std::cin
#define ouf std::cout
#else
std::ifstream inf("query.in");
std::ofstream ouf("query.out");
#endif

// namespace ODT {
// struct Node {
//   int l, r;
//   i64 val;
//   Node() = default;
//   bool operator<(const Node &rhs) const {
//     return l == rhs.l ? r < rhs.r : l < rhs.l;
//   }
// };
// std::set<Node> s;

// void clear() {
//   s.clear();
//   s.emplace(1, n, -Inf);
// }
// void modify(int l, int r, i64 nxt) {
//   auto it = std::prev(s.upper_bound({l, N, 0}));
//   auto jt = std::prev(s.upper_bound({r, N, 0}));
//   for (int kt = std::next(it); kt != jt; ++kt) {
//     s.erase(kt);
//   }

//   if (it->l != l) {
//     s.emplace(it->l, l - 1, it->val);
//   }
//   if (jt->r != r) {
//     s.emplace(r + 1, jt->r, jt->val);
//   }
//   s.erase(it);
//   s.erase(jt);

//   s.emplace(l, r, nxt);
// }
// }

static constexpr int N = 5e4 + 5;
static constexpr i64 Inf = 1e12;
int n, q;
i64 a[N], pre[N], res[N], mx[N];

// namespace SegmentTree {
// i64 tr[N * 4], tg[N * 4];
// bool has[N * 4];
// int nodest;
// void clear() {
//   std::fill(tr, tr + N * 4, -Inf);
//   std::fill(tg, tg + N * 4, -Inf);
//   // std::fill(has, has + N * 4, false);
// }
// void update(int x) {
//   tr[x] = std::max(tr[x * 2], tr[x * 2 + 1]);
// }
// void pushdown(int x) {
//   if (tg[x] == -Inf) return;
//   tg[x * 2] = std::max(tg[x * 2], tg[x]);
//   tr[x * 2] = std::max(tr[x * 2], tg[x]);
//   tg[x * 2 + 1] = std::max(tg[x * 2 + 1], tg[x]);
//   tr[x * 2 + 1] = std::max(tr[x * 2 + 1], tg[x]);
//   // has[x] = false;
//   tg[x] = -Inf;
// }
// void modify(int l, int r, i64 val, int lx, int rx, int x = 1) {
//   if (l <= lx and rx <= r) {
//     // if (tr[x] >= val) return;
//     tr[x] = std::max(tr[x], val);
//     // if (has[x]) {
//     tg[x] = std::max(tg[x], val);
//     // } else {
//     //   tg[x] = val;
//     //   has[x] = true;
//     // }
//     return;
//   }
//   int mid = (lx + rx) / 2;
//   pushdown(x);
//   if (l <= mid) {
//     modify(l, r, val, lx, mid, x * 2);
//   }
//   if (mid < r) {
//     modify(l, r, val, mid + 1, rx, x * 2 + 1);
//   }
//   update(x);
// }
// void preQuery(int l, int r, int x = 1) {
//   if (l == r) return;
//   // std::cerr << l << ' ' << r << ' ' << x << ' ' << tr[x] << ' ' << tg[x] << '\n';
//   int mid = (l + r) / 2;
//   pushdown(x);
//   preQuery(l, mid, x * 2);
//   preQuery(mid + 1, r, x * 2 + 1);
// }
// i64 query(int p, int l, int r, int x = 1) {
//   if (l == r) {
//     // std::cerr << "HIT" << x << ' ' << p << ' ' << tr[x] << '\n';
//     return tr[x];
//   }
//   int mid = (l + r) / 2;
//   if (p <= mid) return query(p, l, mid, x * 2);
//   else return query(p, mid + 1, r, x * 2 + 1);
// }
// }

void main() {
  inf >> n;
  for (int i = 1; i <= n; ++i) {
    inf >> a[i];
    pre[i] = pre[i - 1] + a[i];
  }

  inf >> q;

  for (int _ = 1, lt, rt; _ <= q; ++_) {
    inf >> lt >> rt;
    for (int i = 1; i <= n; ++i) {
      mx[i] = -Inf;
    }
    // SegmentTree::clear();
    for (int i = 1; i <= n - lt + 1; ++i) {
      for (int j = i + lt - 1; j <= n and j - i + 1 <= rt; ++j) {
        for (int k = i; k <= j; ++k) mx[k] = std::max(mx[k], pre[j] - pre[i - 1]);
        // std::cerr <<  "MOD" << _ << ' ' << i << ' ' << j << ' ' << pre[j] - pre[i - 1] << '\n';
        // SegmentTree::modify(i, j, pre[j] - pre[i - 1], 1, n);
      }
    }
    // SegmentTree::preQuery(1, n);
    // for (int i = 1; i <= 7; ++i) std::cerr << SegmentTree::tr[i] << ' ';
    // std::cerr << '\n';
    // for (int i = 1; i <= 7; ++i) std::cerr << SegmentTree::tg[i] << ' ';
    // std::cerr << '\n';

    u64 res = 0;
    for (int i = 1; i <= n; ++i) {
      u64 cur = i;
      u64 val = mx[i];
      // u64 val = SegmentTree::tr[SegmentTree::nodest + i - 1];
      // std::cerr << _ << ' ' << SegmentTree::query(i, 1, n) << ' ' << val << '\n';
      res ^= cur * val;
    }
    ouf << res << '\n';
  }
  
}
}

int main() {
  Star::main();
  return 0;
}