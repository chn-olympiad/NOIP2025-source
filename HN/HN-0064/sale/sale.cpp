#include<bits/stdc++.h>
#define int long long
#define rep(i, a, b) for(int i = (a); i <= (b); i ++)
#define per(i, a, b) for(int i = (a); i >= (b); i --)
#define RD read()
using namespace std;
inline int read() {
  int x = 0, f = 1;
  char ch = getchar();
  while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
  while('0' <= ch && ch <= '9') { x = (x << 1) + (x << 3) + (ch ^ 48); ch = getchar(); }
  return x * f;
}

int const N = 5e3 + 5, inf = 1e16, P = 998244353;

int n, m, a[N];

namespace sol1 {
  struct node { int x, w, id; } b[N];
  int w[N], f[N];
  bool operator < (node a, node b) {
    if(a.x * b.w != a.w * b.x) return a.x * b.w > a.w * b.x;
    if(a.x ^ b.x) return a.x > b.x;
    return a.id < b.id;
  }
  void work() {
    int ans = 0;
    rep(s, 0, (1 << n) - 1) {
      rep(i, 1, n) w[i] = (s >> i - 1 & 1) + 1;
      rep(i, 1, n) b[i] = {a[i], w[i], i};
      sort(b + 1, b + 1 + n);
      int val = 0, now = m;
      rep(i, 1, n) {
        if(now >= b[i].w) {
          now -= b[i].w;
          val += b[i].x;
        }
      }
      rep(i, 1, m) f[i] = -inf;
      rep(i, 1, n) {
        per(j, m, w[i]) {
          f[j] = max(f[j], f[j - w[i]] + a[i]);
        }
      }
      int res = 0;
      rep(i, 1, m) res = max(res, f[i]);
      ans += res == val;
      // printf("s = %lld, res = %lld, val = %lld\n", s, res, val);
    }
    printf("%lld\n", ans);
  }
}
namespace sol2 {
  void work() {
    int ans = 1;
    rep(i, 1, n) ans = ans * 2 % P;
    printf("%lld\n", ans);
  }
}

signed main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);

  int C = RD, T = RD;
  while(T --) {
    n = RD, m = RD;
    bool f1 = 1;
    rep(i, 1, n) a[i] = RD, f1 &= a[i] == a[1];
    if(f1) sol2 :: work();
    else sol1 :: work();
  }

  return 0;
}

/*
想好再写！想好再写！想好再写！
想不出就去上厕所
冷静冷静冷静！

todo list : 
1. 检查 freopen
2. 检查数组是否开大或开小
3. 检查是否爆 int,long long
4. 计数题是否取模
5. 谨防可能导致 RE 的 STL
*/