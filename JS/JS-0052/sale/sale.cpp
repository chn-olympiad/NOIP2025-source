#include<bits/stdc++.h>

using i64 = long long;

template<typename T> void chmin(T& lhs, T rhs){ if(rhs < lhs) lhs = rhs; }
template<typename T> void chmax(T& lhs, T rhs){ if(rhs > lhs) lhs = rhs; }
template<typename T> int size(T& a){ return (int)a.size(); }

template <const int mod>
struct modint{
  int normal(int _x){
    return _x + (_x < 0) * mod + (_x >= mod) * -mod;
  }
  friend modint power(modint base, i64 p){
    modint res = 1;
    while(p){
      if(p & 1) res *= base;
      base *= base, p >>= 1;
    }
    return res;
  }
  int x;
  modint(i64 _x = 0, bool good = false){
    if(good){
      x = (int)_x;
    } else {
      x = normal((int)_x % mod);
    }
  }
  modint operator - (){
    return modint(normal(-x), true);
  }
  modint inv (){
    return power(*this, mod - 2);
  }
  modint& operator += (modint v){
    x = normal(x + v.x);
    return *this;
  }
  modint& operator -= (modint v){
    return *this += -v;
  }
  modint& operator *= (modint v){
    x = (int)(i64(x) * v.x % mod);
    return *this;
  }
  modint operator /= (modint v){
    return *this *= v.inv();
  }
  friend modint operator + (modint u, modint v){
    return u += v;
  }
  friend modint operator - (modint u, modint v){
    return u -= v;
  }
  friend modint operator * (modint u, modint v){
    return u *= v;
  }
  friend modint operator / (modint u, modint v){
    return u /= v;
  }
  friend std::ostream& operator << (std::ostream& os, modint u){
    return os << u.x;
  }
  friend std::istream& operator >> (std::istream& is, modint& u){
    i64 _x;
    is >> _x;
    u.x = normal((int)(_x % mod));
    return is;
  }
};

using Z = modint <998244353>;

const int MAXN = 5000;
Z fac[MAXN + 1], invfac[MAXN + 1];
void init_fac(){
  fac[0] = 1;
  for(int i = 1; i <= MAXN; i++) fac[i] = fac[i - 1] * i;
  invfac[MAXN] = fac[MAXN].inv();
  for(int i = MAXN - 1; i >= 0; i--) invfac[i] = invfac[i + 1] * (i + 1);
}

Z comb(int n, int m){
  if(m < 0 or n < m){
    return 0;
  }
  return fac[n] * invfac[m] * invfac[n - m];
}

void OF(std::string name){
  assert(freopen((name + ".in").c_str(), "r", stdin));
  assert(freopen((name + ".out").c_str(), "w", stdout));
}

int n, V;
std::vector<int> a;
void input(){
  std::cin >> n >> V;
  a.resize(n);
  for(int i = 0; i < n; i++){
    std::cin >> a[i];
  }
}

Z ans;
void solve(){
  std::vector<Z> suf(n + 1);
  for(int i = n; i >= 0; i--){
    suf[i] = (i == n ? 0 : suf[i + 1]) + power(Z(2, true), std::max(0, n - 1 - i));
  }

  ans = power(Z(2), n);
  std::sort(a.rbegin(), a.rend());
  for(int second = 0; second < n; second++){
    int third = 0;
    for(int first = 0; a[first] > a[second]; first++){
      int free = first;
      if(a[first] >= a[second] * 2){
        continue;
      }
      int rest = V - 2 - first;
      if(rest >= 0){
        while(third < n and a[third] + a[second] >= a[first]) third++;
        Z ways_front = comb(free + second - first - 1, rest);
        Z ways_back = suf[third];
        ans -= ways_front * ways_back;
      }
    }
  }
}

void output(){
  std::cout << ans << "\n";
}

int main(){
  OF("sale");

  std::ios::sync_with_stdio(0);
  std::cin.tie(0);

  init_fac();
  int type, T = 1;
  std::cin >> type >> T;
  for(int t = 0; t < T; t++){
    input();
    solve();
    output();
  }

  return 0;
}