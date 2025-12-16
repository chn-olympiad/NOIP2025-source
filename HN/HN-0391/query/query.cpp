#include<bits/stdc++.h>

#define int long long

using namespace std;

const int N = 1e5 + 10;

int n, q, a[N];
__int128 sum[N], f[25][N], lg[N];

int find(int x, int y){
  x = min(x, n), y = min(y, n);
  int k = lg[y - x + 1];
  return max(f[k][x], f[k][y - (1 << k) + 1]);
}

void print(__int128 x){
  if(!x){
    return ;
  }
  print(x / 10);
  cout << (int)(x % 10);
}

signed main(){
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  cin >> n;
  for(int i = 1; i <= n; i++){
    cin >> a[i], sum[i] = sum[i - 1] + a[i];
    f[0][i] = sum[i];
  }
  for(int i = 2; i <= n; i++){
    lg[i] = lg[i >> 1] + 1;
  }
  for(int i = 1; i <= 20; i++){
    for(int j = 1; j + (1 << i) - 1 <= n; j++){
      f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << i - 1)]);
    }
  }
  cin >> q;
  __int128 mod = 1;
  for(int i = 1; i <= 64; i++){
    mod *= 2;
  }
  for(int x, y; q--; ){
    cin >> x >> y;
    __int128 ans = 0;
    for(int i = 1; i <= n; i++){
      __int128 s = LLONG_MIN;
      for(int j = max(1ll, i - y + 1); j <= min(i, n - x + 1); j++){
        s = max(s, find(max(i, j + x - 1), j + y - 1) - sum[j - 1]);
      }
      s *= i, s += mod;
      if(s > mod){
        s -= mod;
      }
      ans ^= (s);
    }
    print(ans);
    cout << '\n';
  }
  return 0;
}

