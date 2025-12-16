#include <bits/stdc++.h>
using namespace std;
void File(){
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
}
using ull = unsigned long long;
using ll = long long;
const int kN = 5e4 + 7;
int n, Q, a[kN];
struct Query{
  int l, r, id;
}q[kN];
namespace solve1{
  const int INF = -1e9;
  struct SGT{
    int tree[3003 * 4], tag[3003 * 4];
    void build(int x, int l, int r){
      tree[x] = tag[x] = INF;
      if(l == r) return ;
      int mid = (l + r) / 2;
      build(x << 1, l, mid); build(x << 1 | 1, mid + 1, r);
    }
    void pushdown(int x){
      if(tag[x] != INF){
        tree[x << 1] = max(tree[x << 1], tag[x]), tag[x << 1] = max(tag[x << 1], tag[x]);
        tree[x << 1 | 1] = max(tree[x << 1 | 1], tag[x]), tag[x << 1 | 1] = max(tag[x << 1 | 1], tag[x]);
        tag[x] = INF;
      }
    }
    void update(int x, int l, int r, int L, int R, int v){
      if(L <= l && r <= R){
        tree[x] = max(tree[x], v), tag[x] = max(tag[x], v);
        return ;
      } pushdown(x);
      int mid = (l + r) / 2;
      if(L <= mid) update(x << 1, l, mid, L, R, v);
      if(mid < R) update(x << 1 | 1, mid + 1, r, L, R, v);
      tree[x] = max(tree[x << 1], tree[x << 1 | 1]);
    }
    int query(int x, int l, int r, int pos){
      if(tree[x] == INF) return tree[x];
      if(l == r) return tree[x];
      pushdown(x);
      int mid = (l + r ) / 2, ans;
      if(pos <= mid) ans = query(x << 1, l, mid, pos);
      else ans = query(x << 1 | 1, mid + 1, r, pos);
      tree[x] = max(tree[x << 1], tree[x << 1 | 1]);
      return ans;
    }
  }T[3003];
  int k[3003], b[3003][3003], sum[3003];
  void main(){
    for(int i = 1; i <= n; i++) T[i].build(1, 1, n), sum[i] = sum[i - 1] + a[i];
    for(int i = 1; i <= n; i++){
      for(int j = 1; j + i - 1 <= n; j++){
        T[i].update(1, 1, n, j, j + i - 1, sum[j + i - 1] - sum[j - 1]);
      }
    }
    for(int i = 1; i <= n; i++){
      for(int j = 1; j <= n; j++) b[j][i] = T[i].query(1, 1, n, j);
    }
    for(int t = 1; t <= Q; t++){
      int l = q[t].l, r = q[t].r;
      for(int i = 1; i <= n; i++) k[i] = INF; 
      for(int i = l; i <= r; i++){
        for(int j = 1; j <= n; j++) k[j] = max(k[j], b[j][i]); 
      }
      ull ans = 0;
      for(int i = 1; i <= n; i++){
        ans ^= (1ll * i * k[i]);
      }
      cout << ans << '\n';
    }
  }
}
namespace solve2{
  const ll INF = -1e18;
  struct SGT{
    ll tree[kN * 4], tag[kN * 4];
    void build(int x, int l, int r){
      tree[x] = tag[x] = INF;
      if(l == r) return ;
      int mid = (l + r) / 2;
      build(x << 1, l, mid); build(x << 1 | 1, mid + 1, r);
    }
    void pushdown(int x){
      if(tag[x] != INF){
        tree[x << 1] = max(tree[x << 1], tag[x]), tag[x << 1] = max(tag[x << 1], tag[x]);
        tree[x << 1 | 1] = max(tree[x << 1 | 1], tag[x]), tag[x << 1 | 1] = max(tag[x << 1 | 1], tag[x]);
        tag[x] = INF;
      }
    }
    void update(int x, int l, int r, int L, int R, ll v){
      if(L <= l && r <= R){
        tree[x] = max(tree[x], v), tag[x] = max(tag[x], v);
        return ;
      } pushdown(x);
      int mid = (l + r) / 2;
      if(L <= mid) update(x << 1, l, mid, L, R, v);
      if(mid < R) update(x << 1 | 1, mid + 1, r, L, R, v);
      tree[x] = max(tree[x << 1], tree[x << 1 | 1]);
    }
    int query(int x, int l, int r, int pos){
      if(tree[x] == INF) return tree[x];
      if(l == r) return tree[x];
      pushdown(x);
      int mid = (l + r ) / 2, ans;
      if(pos <= mid) ans = query(x << 1, l, mid, pos);
      else ans = query(x << 1 | 1, mid + 1, r, pos);
      tree[x] = max(tree[x << 1], tree[x << 1 | 1]);
      return ans;
    }
  }T[33];
  int vis[kN], c[kN], d[kN], tot = 0;
  ll b[kN][33], k[kN], sum[kN];
  void main(){
    for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
    for(int i = 1; i <= Q; i++){
      for(int j = q[i].l; j <= q[i].r; j++) vis[j] = 1;
    }
    for(int i = 1; i <= n; i++) if(vis[i]) c[++tot] = i, d[i] = tot;
    for(int i = 1; i <= tot; i++) T[i].build(1, 1, n);
    for(int i = 1; i <= tot; i++){
      for(int j = 1; j + c[i] - 1<= n; j++){
        T[i].update(1, 1, n, j, j + c[i] - 1, sum[j + c[i] - 1] - sum[j - 1]);
      }
    }
    for(int i = 1; i <= tot; i++) for(int j = 1; j <= n; j++) b[j][i] = T[i].query(1, 1, n, j);
    for(int t = 1; t <= Q; t++){
      for(int i = 1; i <= n; i++) k[i] = INF;
      for(int i = d[q[t].l]; i <= d[q[t].r]; i++){
        for(int j = 1; j <= n; j++) k[j] = max(k[j], b[j][i]);
      }
      ull ans = 0;
      for(int i = 1; i <= n; i++){
        ans ^= (1ll * i * k[i]);
      }
      cout << ans << '\n';  
    }
    // cerr << 1e3 * clock() / CLOCKS_PER_SEC << "ms\n";
    return ;
  }
}
signed main(){
  File();
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  cin >> n;
  for(int i = 1; i <= n; i++) cin >> a[i];
  cin >> Q;
  for(int i = 1; i <= Q; i++) cin >> q[i].l >> q[i].r, q[i].id = i;
  if(n <= 3000){
    solve1::main(); return 0;
  }  
  solve2::main();
  return 0;
}