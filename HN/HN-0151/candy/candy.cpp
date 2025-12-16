#include<bits/stdc++.h>//宣传：退役记·如果回到 1266 天前，你是否会做出相同的选择   UID：752485
// #define QWQ
#define int long long

using namespace std;
const int MAXN = 1e5 + 5;
int n, m;
struct Node{
  int a[2], cnt;
  bool operator<(const Node &i)const{
    return a[0] + a[1] < i.a[0] + i.a[1];
  }
}a[MAXN], b[MAXN];
bool cmp(Node &i, Node &j){
  return i.a[0] < j.a[0];
}
int get_ans(vector<int> cost, int ans, int m){
  int Ans = ans;
  while (cost.size()){
    m += cost.back();
    ans--;
    // cerr << "get_ans:" << m << ' ' << ans << ' ' << cost.back() << '\n';
    ans += 2 * (m / (a[1].a[0] + a[1].a[1]));
    m -= (m / (a[1].a[0] + a[1].a[1])) * (a[1].a[0] + a[1].a[1]);
    // cerr << "get_ans:" << m << ' ' << ans << '\n';
    for (int i = 1; i <= n; i++){
      if (/*b[i].a[0] <= a[1].a[0] && */m >= b[i].a[b[i].cnt % 2]){
        while(m >= b[i].a[b[i].cnt % 2]){
          m -= b[i].a[b[i].cnt % 2];
          b[i].cnt++;
          ans++;
        }
      }else {
        break;
      }
    }
    Ans = max(Ans, ans);
    cost.pop_back();
  }
  return Ans;
}
int Solve(int m){
  sort(a + 1, a + n + 1);
  for (int i = 1; i <= n; i++){
    b[i] = a[i];
  }
  sort(b + 1, b + n + 1, cmp);
  int ans = 0;
  int t = 2 * (m / (a[1].a[0] + a[1].a[1]));
  vector<int> cost;
  for (int i = 1; i <= n; i++){
    if (b[i].a[0] <= 1.0 * (a[1].a[0] + a[1].a[1]) / 2 && m >= b[i].a[0]){
      m -= b[i].a[0];
      cost.push_back(b[i].a[0]);
      b[i].cnt++;
      ans++;
    }
  }
  // cerr << "cost:------------\n";
  // for (auto v : cost){
  //   cerr << v << ' ';
  // }
  // cerr << "cost:------------\n";
  ans += 2 * (m / (a[1].a[0] + a[1].a[1]));
  m -= (m / (a[1].a[0] + a[1].a[1])) * (a[1].a[0] + a[1].a[1]);
  // cerr << "Solve:" << ans << ' ' << m << '\n';
  for (int i = 1; i <= n; i++){
    while (/*b[i].a[0] <= a[1].a[0] && */m >= b[i].a[b[i].cnt % 2]){
      m -= b[i].a[b[i].cnt % 2];
      b[i].cnt++;
      ans++;
    }
  }
  // cerr << "solve:" << ans << ' ' << m << '\n';
  return max(ans, get_ans(cost, ans, m));
}
signed main(){
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  #ifndef QWQ
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  #endif
  cin >> n >> m;
  int T = m;
  for (int i = 1; i <= n; i++){
    cin >> a[i].a[0] >> a[i].a[1];
  }
  sort(a + 1, a + n + 1);
  // cerr << "find_min:" << a[1].a[0] << ' ' << a[1].a[1] << '\n';
  for (int i = 1; i <= n; i++){
    b[i] = a[i];
  }
  sort(b + 1, b + n + 1, cmp);
  int ans = 0;
  // cerr << 2 * (m / (a[1].a[0] + a[1].a[1])) << '\n';
  ans += 2 * (m / (a[1].a[0] + a[1].a[1]));
  m -= (m / (a[1].a[0] + a[1].a[1])) * (a[1].a[0] + a[1].a[1]);
  // cerr << m << ' ' << ans << '\n';
  int t = 2 * (m / (a[1].a[0] + a[1].a[1]));
  for (int i = 1; i <= n; i++){
    // cerr << b[i].a[0] << ' ' << b[i].a[1] << '\n';
    if (/*b[i].a[0] <= a[1].a[0] && */m >= b[i].a[0]){
      m -= b[i].a[0];
      ans++;
    }
  }
  // cerr << m << '\n';
  // ans += 2 * (m / (a[1].a[0] + a[1].a[1]));
  cout << max({ans, t, Solve(T)}) << '\n';
  return 0;
}

//密码：//!noip@Nov29,2025:dream
/*
luogu UID:752485

没错又是我

9：44 终于写完了
代码丑的要死

差点忘开 longlong

样例全都过了

希望不要炸，多过几个点

NOIP 3等就满足了

*/