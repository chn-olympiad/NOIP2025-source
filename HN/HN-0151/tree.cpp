#include<bits/stdc++.h>//宣传：退役记·如果回到 1266 天前，你是否会做出相同的选择   UID：752485
// #define QWQ

using namespace std;
const int MAXN = 8005;
int n, m, a[MAXN], ans;
vector<int> g[MAXN];
int get(vector<int> x){
  sort(x.begin(), x.end());
  map<int, int> mp;
  for (auto v : x){
    mp[v]++;
  }
  for (int i = 0; ; i++){
    if (mp.find(i) == mp.end()){
      return i;
    }
  }
  return 114514;
}
pair<int, vector<int>> check(int x){
  vector<int> tmp;
  int ans = 0;
  for (auto v : g[x]){
    auto t = check(v);
    for (auto v : t.second){
      tmp.push_back(v);
    }
    ans += t.first;
  }
  tmp.push_back(a[x]);
  return {ans + get(tmp), tmp};
}
void dfs(int x){
  if (x == n + 1){
    // for (int i = 1; i <= n; i++){
    //   cerr << a[i] << ' ';
    // }
    // cerr << '\n';
    // cerr << check(1).first << '\n';
    ans = max(ans, check(1).first);
    return ;
  }
  for (int i = 0; i <= n; i++){
    a[x] = i;
    dfs(x + 1);
  }
}
void Solve(){
  ans = 0;
  cin >> n >> m;
  for (int i = 1; i <= n; i++){
    vector<int> ().swap(g[i]);
  }
  for (int i = 2; i <= n; i++){
    int x;
    cin >> x;
    g[x].push_back(i);
  }
  dfs(1);
  cout << ans << '\n';
}
signed main(){
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  #ifndef QWQ
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  #endif
  int t;
  cin >> t;
  while (t--){
    Solve();
  }
  return 0;
}
/*
12:31

可以说再见了～

不是我这 sb 玩意怎么样例 #1  就要 “real    0m2.265s”

这机子配置也不差啊！！！
（内存：6.8 GiB CPU：Intel® Pentium(R) Gold G5400 CPU @ 3.70GHz × 4  显卡：Mesa Intel® UHD Graphics 610 (CFL GT1) 磁盘大小：32.2 GB）

不过感觉不如 NY 的机房：内存：16 GB CPU ：******* i3/8150 **** 磁盘大小：1TB


*/