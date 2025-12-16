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

int const N = 8e3 + 5;

int n, m, a[N], fa[N];
vector<int> G[N];
int dep[N], up[N], len[N];

bool vis[N];
void dfs(int u, int pre) {
  dep[u] = dep[pre] + 1;
  if(vis[u]) return ;
  for(int v : G[u]) {
    dfs(v, u);
    len[u] = max(len[u], len[v]);
  } len[u] ++;
}
void update(int u, int pre) {
  for(int v : G[u]) {
    if(len[v] == len[u] - 1) up[v] = up[u] + 1;
    update(v, u);
  }
}

signed main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);

  int T = RD;
  while(T --) {
    n = RD, m = RD;
    rep(i, 1, n) {
      G[i].clear();
      vis[i] = len[i] = 0;
      up[i] = dep[i] = 0;
    }
    rep(i, 2, n) {
      int p = RD;
      G[p].push_back(i);
      fa[i] = p;
    }
    dfs(1, 0);
    up[1] = 1, update(1, 0);
    // rep(i, 1, n) printf("len[%lld] = %lld, up = %lld\n", i, len[i], up[i]);
    int ans = 0, cnt = 0;
    pair<int, int> mx = {0, 0};
    rep(i, 1, n) if(G[i].empty()) mx = max(mx, {up[i], i}), cnt ++;
    rep(i, 1, n) ans += len[i];
    while(cnt) {
      int u = mx.second;
      // printf("u = %lld\n", u);
      if(up[u] - 2 <= 0) break;
      ans += up[u] - 2, cnt --;
      len[u] = fa[len[u]], vis[u] = 1;
      dfs(1, 0), up[1] = 1, update(1, 0);
      mx = {0, 0};
      rep(i, 1, n) if(!vis[i]) mx = max(mx, {up[i], i});
    }
    printf("%lld\n", ans);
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