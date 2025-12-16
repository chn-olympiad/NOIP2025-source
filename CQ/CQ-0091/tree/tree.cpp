#include <bits/stdc++.h>

using namespace std;

using ll = long long; using ull = unsigned long long;
#define REP(i, l, r) for(int i = (l); i <= (r); ++i)
#define PER(i, r, l) for(int i = (r); i >= (l); --i)

bool mST;

namespace Main {
  
  const int N = 8000 + 5;
  int n, m;
  vector<int> G[N];
  // unordered_map<int, int> f[N];
  int mex[N], dep[N];
  // 好像我会了
  // 但是没有时间写了
  void dfs(int u, int prt) ;
  int Push(int u, int val) ;
  int Push(int u, int val) {
    bool flag = 0;
    int rmx = 0;
    // cerr << u << ' ' << val << '\n';
    for(int &v: G[u]) {
      if(mex[v] == val && !flag) {
        flag = 1; continue;
      }
      mex[v]--;
      rmx += Push(v, mex[v]) + 1;
    }
    // vis[u] = 1;
    // assert(mex[u] == val);
    mex[u] = val;
    return rmx;
  }
  int sz[N];
  int idx[N], dfn[N], dfnnum;
  void Init(int u, int prt) {
    idx[dfn[u] = ++dfnnum] = u;
    sz[u] = 1;
    for(int &v: G[u]) {
      if(v== prt) continue;
      Init(v, u);
      sz[u] += sz[v];
    }
    sort(G[u].begin(), G[u].end(), [](int x, int y) { return sz[x] < sz[y]; });
  }
  void dfs(int u, int prt) {
    // f[u][1] = 0;
    int mx = 0;
    for(int &v: G[u]) {
      if(v == prt) continue;
      dep[v] = dep[u] + 1;
      dfs(v, u);
      mx = max(mx, mex[v]);
    }
    bool flag = 0;
    int rmx = mx;
    for(int &v: G[u]) {
      if(mx == mex[v] && !flag) {
        // cerr << v << ' ' << mex[v] << '\n';
        flag = 1;
        continue;
      }
      mex[v]--;
      // rmx++;
      if(m > 2) {
        // 也就是说 mex[v] 没有必要那么大
        // 可以把下面的拿上来一点
        // rmx++;
        // int c = Push(v, mex[v]) + 1;
        // if(c < sz[v]) {
        REP(j, dfn[v], dfn[v] + sz[v] - 1) mex[idx[j]] = 0;
        rmx += sz[v];
        // }
        // else rmx += c;
        // mex[v] = 0;
        // for(int &w: G[v]) {
        //   dfs(w, v);
        //   mex[v] = max(mex[v], mex[w]);
        // }
        // rmx += Push(v, mex[v]) + 1;
      }
      else rmx++;
      // if(flag || mx != mex[v]) {
        // push(v, u);
        // cerr << v << '\n';
      // }
    }
    mx = rmx;
    mex[u] = mx + 1;
  }
  void CLEAR() {
    dfnnum = 0;
    REP(i, 1, n) G[i].clear(), dep[i] = 0;
  }
  void Solve() {
    cin >> n >> m;
    REP(i, 2, n) { int p; cin >> p; G[p].emplace_back(i); }
    Init(1, 0); dfs(1, 0);
    ll ans = 0; REP(i, 1, n) ans += mex[i];
    cout << ans << '\n';
    // REP(i, 1, n) {
      
    // }
    CLEAR();
  }
  int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int cases; cin >> cases; while(cases--) Solve();
    return 0;
  }
}
bool mED;

int main() {
#ifndef Ace
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
#endif
  Main::main();
#ifndef Ace
  cerr << fixed << setprecision(3) << "Time: " << 1. * clock() / CLOCKS_PER_SEC << 's' << '\n';
  cerr << "static Memory: " << abs(&mST - &mED ) / 1048576. << "mb" << '\n';
#endif 
	return 0;
}
// Think TWICE, code ONCE
// 为什么 T2 的计数这么这么的困难
// 可以让祖先链 + 1
// 对吗？