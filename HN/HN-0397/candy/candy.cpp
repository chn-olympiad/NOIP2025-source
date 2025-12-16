#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll kM = 2e5 + 5;
ll n, m, a[kM], b[kM], ma;
int main(){
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin >> n >> m;
  for(ll i = 1; i <= n; i++){
    cin >> a[i] >> b[i];
    b[i] += a[i];
  }
  sort(a + 1, a + 1 + n);
  sort(b + 1, b + 1 + n);
  ma = (m / b[1]) * 2ll;
  for(ll i = 1; i <= n; i++){
    m -= a[i];
    ma = max((m / b[1]) * 2ll + i, ma);
  }
  cout << ma;
  return 0;
}