/*
11:13 
看错题了，ai，加油吧，暴力上 300
*/
#include <bits/stdc++.h>

using namespace std;
using LL = long long;
using PII = pair<int, int>;

const LL mod = 998244353;
const int MAXN = 1e4 + 3;

LL qpow(LL A, LL B){
  LL ret = 1;
  while(B > 0){
    if(B & 1) ret = ret * A % mod;
    A = A * A % mod, B >>= 1;
  }
  return ret;
}

int n, m, nx[MAXN];
LL fac[MAXN], ifac[MAXN], p2[MAXN];
PII a[MAXN];

LL C(int A, int B){ return (A > B ? 0 : fac[B] * ifac[A] % mod * ifac[B - A] % mod); }

void work(){
  cin >> n >> m;
  for(int i = 1; i <= n; i++){
    cin >> a[i].first, a[i].second = i;
  }
  sort(a + 1, a + 1 + n, [](PII i, PII j){ return i > j; });
  LL ans = 0;
  map<int, int> mp;
  for(int i = n; i >= 1; i--){
    mp[a[i].first] = max(mp[a[i].first], i);
    nx[i] = mp[a[i].first];
  }
  for(int i = 1; i <= n; i++){ int x = a[i].first;
    int _cnt = i - 1;
    for(int j = nx[i] + 1, h = n + 1; j <= n; j++){
      if(a[j].first <= x / 2) break;
      while(h > 1 && a[h - 1].first < x - a[j].first) h--;
      int _m = m-1 - (i - 1) - 1, cnt = i - 1 + (j - (i + 1));
      if(_m < 0) continue;
      int sum = 0;
      ans = (ans + C(_m, cnt) * p2[n - h + 1]) % mod;
    }
  }
  cout << (qpow(2, n) - ans + mod) % mod << "\n";
}

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  int cid, T;
  cin >> cid >> T;
  fac[0] = ifac[0] = 1, p2[0] = 1;
  for(int i = 1; i <= 1e4; i++) fac[i] = fac[i - 1] * i % mod, ifac[i] = qpow(fac[i], mod - 2), p2[i] = p2[i - 1] * 2 % mod;
  while(T--){
    work();
  }
  return 0;
}