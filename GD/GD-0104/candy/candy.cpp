#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
using namespace std;

const int N = 2e5 + 10, M = 2e5 + 10;

int n;
struct qaq{
  ll x; int op;
}a[N];

bool cmp(struct qaq q1, struct qaq q2){return q1.x < q2.x;}

void solve(){
  ll m; cin >> n >> m; m = 2ll * m;
  for(int i = 1; i <= n; i++){
    ll x, y; cin >> x >> y;
    y = x + y; x = 2ll * x;
    a[i] = (qaq){x, 0}; a[i + n] = (qaq){y, 1};
  } sort(a + 1, a + 2 * n + 1, cmp);
  ll ans = 0;
  for(int i = 1; i <= 2 * n; i++){
    if(a[i].op){
      ans += (m / a[i].x);
      break;
    } else{
      if(m >= a[i].x) ans++, m -= a[i].x;
    }
  } cout << ans << "\n";
}

void clr(){
  
}

signed main(){
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  int T = 1; while(T--) solve(), clr();

  return 0;
}
