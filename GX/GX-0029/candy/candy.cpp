#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10, K = 60, INF = 1e18;

struct node{
  int w, id, k;
  bool operator < (const node& a) const{
    return w < a.w;
  }
}t[N];

int n, m, ans;
bool flag = true;
int x[N], y[N];
priority_queue<node, vector<node>, greater<node> >q;

int lowbit(int x){
  return (x & (-x));
}

void input(){
  cin>>n>>m;
  for(int i = 1; i <= n; i ++){
    cin>>x[i]>>y[i];
    if(x[i] < y[i]) flag = false;
  }
  for(int i = 1; i <= n; i ++){
  }
}

void calc1(){
  struct node1{
    int v, w;
  };
  vector<node1>p;
  int f[N];

  for(int i = 1; i <= n; i ++){
    int tmp = x[i] + y[i];
    int num = m / tmp + 1;
    while(num != lowbit(num)){
      num -= lowbit(num);
    }
    while(num){
      p.push_back({tmp * num, 2 * num});
      num /= 2;
    }
    p.push_back({x[i], 1});
  }

  for(int i = 0; i < p.size(); i ++){
    for(int j = m; j >= p[i].v; j --){
      f[j] = max(f[j], f[j - p[i].v] + p[i].w);
    }
  }
  cout<<f[m]<<"\n";
}

void calcAB(){
  int mn = INF, mnid = 1;
  struct nodeAB{
    int x, id;
    bool operator < (const nodeAB& a) const {return x < a.x;}
  }p[N];
  for(int i = 1; i <= n; i ++) p[i].x = x[i], p[i].id = i;
  for(int i = 1; i <= n; i ++){
    if(mn > x[i] + y[i]){
      mn = x[i] + y[i];
      mnid = i;
    }
  }
  sort(p + 1, p + 1 + n);
  int sum = 0, cnt = 0;
  for(int i = 1; i <= n; i ++){
    if(i == mnid) continue;
    sum += p[i].x;
    cnt ++;
    ans = max(ans, cnt + (m - sum) / mn * 2);
  }
  ans = max(ans, m / mn * 2);
  cout<<ans<<"\n";
}

void solve(){
  input();
  if(flag) calcAB();
  else calc1();
  // calc1();
}

signed main(){
  ios::sync_with_stdio(false), cin.tie(0);
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);

  solve();

  return 0;
}
/*
2 10
4 1
3 3
*/