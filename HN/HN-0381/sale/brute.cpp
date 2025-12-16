#include <bits/stdc++.h>
#define rep(i, x, y) for(int i = x; i <= y; i++)
#define int long long
using namespace std;

const int mod = 998244353, MAXN = 5005;

int c, T, n, m;
int a[MAXN];
double b[MAXN];
int id[MAXN], v[MAXN];
void solve(){
  cin >> n >> m;
  rep(i, 1, n) cin >> a[i];
  sort(a + 1, a + 1 + n, greater<int>());
  rep(S, 0, (1 << n) - 1) {
    rep(i, 1, n) {
      if(S >> (i - 1) & 1) {
        b[i] = a[i] / 2;
        v[i] = 2;
      }else{
        b[i] = a[i];
        v[i] = 1;
      }
      id[i] = i;
    }
    sort(id + 1, id + 1+ n, [](int x, int y) {return b[x] == b[y] ? a[x] > a[y] : b[x] > b[y];});
    int t = m, res = 0;
    rep(i, 1, n) {
      if(t < v[id[i]]) continue;
      t -= v[id[i]];
      res += a[id[i]];
    }
    
    int real = 0;
    rep(T, 0, (1 << n) - 1) {
      int sum =0, cost =0; 
      rep(i, 1, n) {
        if(T >> (i - 1) & 1) {
          cost += v[i], sum += a[i];
        }
      }
      if(cost <= m) real = max(real, sum);
    }
    if(res != real){
      rep(i, 1, n) cout << v[i] << ' ';
      cout << '\n';
    }  
  }
}

signed main(){
  freopen(".in", "r", stdin);
  // freopen(".out", "w", stdout);
  // 23
  ios::sync_with_stdio(0), cin.tie(0);
  for(cin >>c >> T; T--; solve());
  return 0;
}