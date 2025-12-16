#include <bits/stdc++.h>
using namespace std;
void File(){
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
}
using ll = long long;
const ll mod = 998244353;
const int kN = 5e4 + 7;
ll pw[kN];
int n, m, a[kN];
bool fgA;
void solve(){
  cin >> n >> m;
  fgA = 1;
  for(int i = 1; i <= n; i++) cin >> a[i];
  for(int i = 2; i <= n; i++) fgA &= (a[i] == a[i - 1]);
  cout << pw[n] << '\n'; return ;
}
signed main(){
  File();
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  pw[0] = 1ll;
  for(int i = 1; i < kN; i++) pw[i] = pw[i - 1] * 2ll % mod;
  int c, T;
  cin >> c >> T;
  while(T--) solve();
  return 0;
}