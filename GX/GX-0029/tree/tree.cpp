#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;

int T;
int n, m;
int p[N];

int siz[N], val[N], mx[N];
vector<int>e[N];

void dfs(int u, int f){
  int tmpmx = 0, cntvx = 0, cntvy = 0;
  siz[u] = 1;
  for(int v : e[u]){
    if(v == f) continue;
    dfs(v, u);
    siz[u] += siz[v];
    if(val[v] == siz[v]){ //as vy
      val[u] += siz[v];
      mx[u] += siz[v];
      cntvy ++;
    }
    else{ //as vx
      val[u] += val[v];
      tmpmx = max(tmpmx, mx[v]);
      cntvx ++;
    }
  }
  if(e[u].size() > 0){
    val[u] += tmpmx + 2;
    mx[u] += tmpmx + 1;
    if(cntvx == 0) mx[u] = siz[u] - 1;
  }
  else{
    val[u] = 1;
    mx[u] = 0;
  }
}

void clean(int n){
  for(int i = 1; i <= n; i ++){
    siz[i] = val[i] = mx[i] = p[i] = 0;
    vector<int>().swap(e[i]);
  }
}

void input(){
  cin>>n>>m;
  clean(n);
  for(int i = 2; i <= n; i ++){
    cin>>p[i];
    e[p[i]].push_back(i);
  }
}

void solve(){
  input();
  dfs(1, 1);
  cout<<val[1]<<"\n";
}

signed main(){
  ios::sync_with_stdio(false), cin.tie(0);
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  cin>>T;
  while(T--){
    solve();
  }
  
  return 0;
}