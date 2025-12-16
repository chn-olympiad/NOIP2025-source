#include<bits/stdc++.h>

using i64 = long long;

template<typename T> void chmin(T& lhs, T rhs){ if(rhs < lhs) lhs = rhs; }
template<typename T> void chmax(T& lhs, T rhs){ if(rhs > lhs) lhs = rhs; }
template<typename T> int size(T& a){ return (int)a.size(); }

void OF(std::string name){
  assert(freopen((name + ".in").c_str(), "r", stdin));
  assert(freopen((name + ".out").c_str(), "w", stdout));
}

int n;
std::vector<int> a;
void input(){
  std::cin >> n;
  a.resize(n);
  for(int i = 0; i < n; i++){
    std::cin >> a[i];
  }
}

std::vector<std::vector<i64> > res;
void solve(){
  std::vector<i64> pre(n + 1);
  for(int i = 0; i < n; i++){
    pre[i + 1] = pre[i] + a[i];
  }
  res.assign(n + 1, std::vector<i64>(n + 1));
  for(int len = 1; len <= n; len++){
    std::deque<int> Q;
    std::vector<i64> val(n - len + 1);
    for(int i = 0; i + len <= n; i++){
      val[i] = pre[i + len] - pre[i];
    }
    for(int i = 0; i < n; i++){
      while(not Q.empty() and Q.front() <= i - len) Q.pop_front();
      if(i + len <= n){
        while(not Q.empty() and val[Q.back()] < val[i]) Q.pop_back();
        Q.push_back(i);
      }
      res[len][i] = val[Q.front()];
    }
  }
}

void output(){
  int Q;
  std::cin >> Q;
  for(int t = 0; t < Q; t++){
    int l, r;
    std::cin >> l >> r;
    std::vector<i64> ans(n, LONG_LONG_MIN);
    for(int len = l; len <= r; len++){
      for(int i = 0; i < n; i++){
        chmax(ans[i], res[len][i]);
      }
    }
    unsigned long long encode = 0;
    for(int i = 0; i < n; i++){
      encode ^= (unsigned long long)(i + 1) * ans[i];
    }
    std::cout << encode << "\n";
  }
}

int main(){
  OF("query");

  std::ios::sync_with_stdio(0);
  std::cin.tie(0);

  input();
  solve();
  output();

  return 0;
}