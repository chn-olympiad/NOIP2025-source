#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll kM = 1e4 + 5, mod = 998244353;
ll a[kM], n, m, f[kM], q, t;
struct M{
  ll a, w;
}x[kM];
bool cmp(M a, M b){
  if(a.a * b.w == b.a * a.w) return a.a > b.a;
  return a.a * b.w > b.a * a.w;
}
int main(){
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin >> t >> q;
  while(q--){
    cin >> n >> m;
    for(ll i = 1; i <= n; i++){
      cin >> a[i];
    }
    sort(a + 1, a + 1 + n);
    if(t <= 5){
      ll ans = 0;
      for(ll i = 0; i < (1 << n); i++){ // 0 -> 1 ; 1 -> 2 
        fill(f + 1, f + 1 + m, 0);
        for(ll j = 1; j <= n; j++){
          ll w = ((i >> (j - 1)) & 1) + 1;
          x[j].a = a[j], x[j].w = w;
          for(ll k = m; k >= w; k--){
            f[k] = max(f[k - w] + a[j], f[k]);
          }
        }
        sort(x + 1, x + 1 + n, cmp);
        ll tm = m, cnt = 0;
        for(ll j = 1; j <= n; j++){
          tm -= x[j].w;
          if(tm < 0){
            tm += x[j].w;
            continue;
          }
          cnt += x[j].a;
        }
        if(f[m] == cnt) ans++;
      }
      cout << ans << "\n";
      continue;
    }
    if(m == 2){
      ll ans = 0;
      for(ll i = 1; i <= n; i++){
        for(ll j = 1, cnt = 1; j < i; j++, cnt = (cnt * 2ll) % mod){
          if(a[j] + a[i] >= a[n] && 2 * a[i] != a[n]) ans = (ans + cnt) % mod;
        }
      }
      ll cnt = 1;
      for(ll i = 1; i <= n; i++){
        if(2 * a[i] > a[n]) break;
        cnt = (cnt * 2ll) % mod;
      }
      ans = (ans + cnt + 1) % mod;
      cout << ans << "\n";
      continue;
    }
    if(a[1] == a[n]){
      ll cnt = 1;
      for(ll i = 1; i <= n; i++){
        cnt = (cnt * 2ll) % mod;
      }
      cout << cnt << "\n";
      continue;
    }
  }
  return 0;
}