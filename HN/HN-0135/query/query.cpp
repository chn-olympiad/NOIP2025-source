#include <bits/stdc++.h>

using namespace std;

const int MAXN = 5e4 + 10;
const long long INF = 1e18;
const unsigned long long P = 1.844674407e19;

int n, q, a[MAXN];
long long sum[MAXN], ans[MAXN];

void Solve(){
  for(int i = 1; i <= n; i++) ans[i] = -INF;

  int L, R;
  cin >> L >> R;
  for(int l = 1, r = l; l <= n; l++){
    r = l + L - 1;
    while(r <= n && r - l + 1 <= R){
      for(int i = l; i <= r; i++) ans[i] = max(ans[i], sum[r] - sum[l - 1]);
      r++;
    }
  }
  long long anss = 0;
  for(int i = 1; i <= n; i++) anss ^= (((1ll * i * ans[i]) % P + P) % P);
  cout << anss << '\n';
}

int main(){
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin >> n;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
  }
  for(int i = 1; i <= n; i++){
    sum[i] = sum[i - 1] + a[i];
  }
  cin >> q;
  while(q--){
    Solve();
  }
  return 0;
}
