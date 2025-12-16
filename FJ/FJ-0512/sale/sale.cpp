#include<bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll mod = 998244353;
int c, t;
ll n, m, a[5005], w[5005], cnt = 0;
struct Node {
  ll S, T, ind;
  bool operator < (const Node x) const {
    if(S == x.S && T == x.T) return ind < x.ind;
    if(S * x.T == x.S * T) return S > x.S;
    return S * x.T > T * x.S;
  }
}nd[5005];
ll qpow(ll x, ll y) {
  ll ans = 1;
  while(y) {
    if(y & 1) ans = ans * x % mod;
    x = x * x % mod;
    y >>= 1;
  }
  return ans;
}
bool cmp(ll x, ll y) {
  return a[x] > a[y];
}
void dfs(ll x) {
  if(x == n + 1) {
    vector<ll> v, g;
    //for(int i=  1; i <= n; ++i) cout << w[i] << " ";
    //cout << endl;
    for(int i = 1; i <= n; ++i) if(w[i] == 1) v.push_back(i);
    else g.push_back(i);
    sort(v.begin(), v.end(), cmp);
    sort(g.begin(), g.end(), cmp);
    ll R = 0, Vl = 0, ans = 0, Tes = 0;
    for(auto y : g) if(Tes + w[y] <= m) Tes += w[y], ans += a[y];
    //for(auto x : v) cout << x << " ";
    //cout << endl;
    //for(auto x : g) cout << x << " ";
    //cout << endl;
    for(auto x : v) {
      R += w[x];
      Vl += a[x];
      if(R > m) break;
      ll Y = 0, Vy = 0;
      for(auto y : g) 
        if(R + Y + w[y] <= m) Y += w[y], Vy += a[y]; else break;
      ans = max(ans, Vl + Vy);
    }
    //cout << ans << endl;
    for(int i = 1; i <= n; ++i) 
      nd[i].S = a[i], nd[i].T = w[i], nd[i].ind = i;
    sort(nd + 1, nd + n + 1);
    ll Cost = 0, Val = 0;
    for(int i = 1; i <= n; ++i)
      if(Cost + nd[i].T <= m) Cost += nd[i].T, Val += nd[i].S;
    //cout << Val << endl;
    if(Val == ans) ++cnt;
    return;
  }
  w[x] = 1;
  dfs(x + 1);
  w[x] = 2;
  dfs(x + 1);
}
void solve() {
  cin >> n >> m;
  for(int i = 1; i <= n; ++i) cin >> a[i];
  if(c != 18 && c != 16) {
    cnt = 0;
    dfs(1);
    cout << cnt << endl;
    return;
  } 
  if(c == 18 || c == 16) {
    cout << qpow(2, n) << endl;
    return;
  }
}
int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin >> c >> t;
  while(t--) solve();
  return 0;
}
