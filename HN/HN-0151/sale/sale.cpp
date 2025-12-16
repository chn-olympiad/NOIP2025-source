#include<bits/stdc++.h>//宣传：退役记·如果回到 1266 天前，你是否会做出相同的选择   UID：752485
// #define QWQ
#define int long long

using namespace std;
const int MAXN = 5e4 + 5;
const int Mod = 998244353;
int c, t, n, m, ans;
struct Node{
  int a, w;
  bool operator<(const Node &i)const{
    return 1.0 * a / w == 1.0 * i.a / i.w ? a > i.a : 1.0 * a / w > 1.0 * i.a / i.w;
  }
}a[MAXN], T[MAXN];
int check(){
  for (int i = 1; i <= n; i++){
    T[i] = a[i];
  }
  sort(T + 1, T + n + 1);
  int m = ::m;
  int sum = 0;
  for (int i = 1; i <= n; i++){
    // cerr << T[i].w << ' ' << T[i].a << '\n';
    if (m >= T[i].w){
      m -= T[i].w;
      sum += T[i].a;
    }
  }
  return sum;
}
int dcheck(){
  multiset<int, greater<int>> cost1, cost2, buy;
  for (int i = 1; i <= n; i++){
    if (a[i].w == 1){
      cost1.insert(a[i].a);
    }else {
      cost2.insert(a[i].a);
    }
  }
  auto no_buy_cost2 = cost2;
  int m = ::m, sum = 0;
  for (auto v : cost1){
    // cerr << v << ' ';
    if (m){
      sum += v;
      buy.insert(v);
      m--;
    }
  }
  // cerr << '\n';
  for (auto v : cost2){
    if (m >= 2){
      no_buy_cost2.erase(no_buy_cost2.find(v));
      sum += v;
      m -= 2;
    }
  }
  while (buy.size() >= 1){
    if (m >= 1 && *(--buy.end()) < *no_buy_cost2.begin()){
      sum -= *(--buy.end());
      sum += *no_buy_cost2.begin();
      buy.erase(--buy.end());
      no_buy_cost2.erase(no_buy_cost2.begin());
    }else {
      break;
    }
  }
  while (buy.size() >= 2){
    if (*(--buy.end()) + *(--(--buy.end())) < *no_buy_cost2.begin()){
      sum -= *(--buy.end()) + *(--(--buy.end()));
      sum += *no_buy_cost2.begin();
      buy.erase(--buy.end());
      buy.erase(--buy.end());
      no_buy_cost2.erase(no_buy_cost2.begin());
    }else {
      break;
    }
  }
  return sum;
}
void dfs(int x){
  if (x == n + 1){
    // for (int i = 1; i <= n; i++){
    //   cerr << a[i].w << ' ' << a[i].a << '\n';
    // }
    // cerr << '\n';
    int tmp = check(), ttmp = dcheck();
    // cerr << "final:" << tmp << ' ' << ttmp << '\n';
    if (tmp == ttmp){
      ans++;
    }
    return ;
  }
  a[x].w = 1;
  dfs(x + 1);
  a[x].w = 2;
  dfs(x + 1);
}

void Solvea(){
  dfs(1);
  cout << ans << '\n';
}

void Solveb(){

}
int power(int a, int b){
  int cnt = 1;
  for (; b; b >>= 1, (a *= a) %= Mod){
    if (b & 1){
      (cnt *= a) %= Mod;
    }
  }
  return cnt;
}
void Solve(){
  ans = 0;
  cin >> n >> m;
  for (int i = 1; i <= n; i++){
    cin >> a[i].a;
  }
  if (c <= 5){
    Solvea();
  }else if (c == 7 || c == 8 || c == 9 || c == 14 || c == 15){
    Solveb();
  }else if (c == 18){
    cout << power(2, n) << '\n';
  }
}
signed main(){
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  #ifndef QWQ
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  #endif
  cin >> c >> t;
  while (t--){
    Solve();
  }
  return 0;
}
/*
8 8 -> 111
8 8 -> 112
6 6 -> 121
5 5 -> 122
4 5 -> 211
3 3 -> 212
4 5 -> 221
3 3 -> 222

111 -> 8
121 -> 6
122 -> 5
211 -> 8
221 -> 5
222 -> 5
*/

/*
11:19

md 什么sb玩意

放弃了

写半天好不容易调过去样例 #1，然后 样例 #2 还有 18% 的点是错的
*/