#include<bits/stdc++.h>

using i64 = long long;

template<typename T> void chmin(T& lhs, T rhs){ if(rhs < lhs) lhs = rhs; }
template<typename T> void chmax(T& lhs, T rhs){ if(rhs > lhs) lhs = rhs; }
template<typename T> int size(T& a){ return (int)a.size(); }

void OF(std::string name){
  assert(freopen((name + ".in").c_str(), "r", stdin));
  assert(freopen((name + ".out").c_str(), "w", stdout));
}

struct Candy{
  int x, y;
};

int n; i64 V;
std::vector<Candy> candies;
void input(){
  std::cin >> n >> V;
  candies.resize(n);
  for(int i = 0; i < n; i++){
    std::cin >> candies[i].x >> candies[i].y;
  }
}

i64 ans;
void solve(){
  std::vector<int> a;
  for(auto u : candies){
    a.push_back(u.x);
  }
  i64 min_double = LONG_LONG_MAX;
  for(auto u : candies){
    chmin<i64>(min_double, u.x + u.y);
  }
  ans = V / min_double * 2;
  
  i64 sum = 0;
  std::sort(a.begin(), a.end());
  for(int i = 0; i < n; i++){
    sum += a[i];
    chmax(ans, (i + 1) + (V - sum) / min_double * 2);
  }
}

void output(){
  std::cout << ans << "\n";
}

int main(){
  OF("candy");

  std::ios::sync_with_stdio(0);
  std::cin.tie(0);

  int T = 1;
  // std::cin >> T;
  for(int t = 0; t < T; t++){
    input();
    solve();
    output();
  }

  return 0;
}