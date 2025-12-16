#include<bits/stdc++.h>
#define int long long
#define rep(i, a, b) for(int i = (a); i <= (b); i ++)
#define per(i, a, b) for(int i = (a); i >= (b); i --)
#define RD read()
#define PN putchar('\n')
using namespace std;
inline int read() {
  int x = 0, f = 1;
  char ch = getchar();
  while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
  while('0' <= ch && ch <= '9') { x = (x << 1) + (x << 3) + (ch ^ 48); ch = getchar(); }
  return x * f;
}

int const N = 5e4 + 5, M = 1025, inf = 1e16;

int n, a[N], s[N], m;
int st[N][20], lg[N];
int Max(int l, int r) {
  int k = lg[r - l + 1];
  return max(st[l][k], st[r - (1 << k) + 1][k]);
}

signed main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);

  n = RD;
  rep(i, 1, n) a[i] = RD, s[i] = s[i - 1] + a[i];
  rep(i, 1, n) st[i][0] = s[i];
  lg[0] = -1;
  rep(i, 1, n) lg[i] = lg[i >> 1] + 1;
  for(int j = 1; (1 << j) <= n; j ++) {
    for(int i = 1; i + (1 << j) - 1 <= n; i ++) {
      st[i][j] = max(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
    }
  }
  m = RD;
  rep(ovo, 1, m) { 
    int L = RD, R = RD;
    unsigned long long ans = 0;
    rep(i, 1, n) {
      int res = -inf;
      rep(j, max(0ll, i - R), i - 1) {
        int l = j + L, r = j + R;
        if(r < i || l > n) continue;
        l = max(min(l, n), i);
        r = max(min(r, n), i);
        res = max(res, Max(l, r) - s[j]);
      }
      unsigned long long val = res * i;
      ans ^= val;
      // printf("%lld ", res);
    }
    // PN;
    printf("%llu\n", ans);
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