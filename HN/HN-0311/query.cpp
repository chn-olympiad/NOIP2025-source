#include<bits/stdc++.h>

using namespace std;

using LL = long long;
using ULL = unsigned long long;

const int N = 5e4 + 5, M = 1e4 + 5;

vector<LL>f[25][N];
int log_2[N], a[N], to[N], tot, n, vis[N], l[N], q, r[N];
LL sum[N];
ULL ans;
vector<vector<pair<int, int>>>pk[N];
vector<int>e;
multiset<int>s;

ULL Getsum(int p, int l, int r){
  int k = log_2[r - l + 1];
  return max(f[k][l][p], f[k][r - (1 << k) + 1][p]);
}

int main(){
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  cin >> n;
  for(int i = 1; i <= n; ++i){
    cin >> a[i];
    sum[i] = sum[i - 1] + a[i];
  }
  cin >> q;
  for(int i = 1; i <= q; ++i){
    cin >> l[i] >> r[i];
    vis[l[i]]++, vis[r[i] + 1]--;
  }
  for(int i = 1; i <= n; ++i){
    vis[i] += vis[i - 1];
  }
  for(int i = 1; i <= n; ++i){
    if(vis[i]){
      to[i] = ++tot;
      e.push_back(i);
      //cout << i << '\n';
    }
  }
  for(int i = 0; i <= e.size(); ++i){
    pk[i].resize(n + 5);
  }
  for(int i = 1; i <= n; ++i){
    for(int j = 0; j < e.size(); j++){
      if(i + e[j] - 1 <= n){
        int r = i + e[j] - 1;
        //cout << i <<' ' << r <<' ' <<sum[r] - sum[i - 1] <<'\n';
        pk[j][i].push_back({sum[r] - sum[i - 1], 1});
        pk[j][r + 1].push_back({sum[r] - sum[i - 1], -1});
      }
    }
  }
  for(int i = 0; i <= 20; ++i){
    for(int j = 0; j <= e.size(); j++){
      f[i][j].resize(n + 5);
    }
  }
  for(int j = 0; j < e.size(); j++){
    s.clear();
    for(int i = 1; i <= n; ++i){
      for(auto [v, flag] : pk[j][i]){
        if(flag == 1)s.insert(v);
        else if(flag == -1)s.erase(s.find(v));
      }
      f[0][j][i] = (s.size() ? (*prev(s.end())) : -1e18);
      //cout << "WWW" << f[0][j][i] << '\n';
    }
  }
  for(int p = 1; p < 20; ++p){
    for(int i = 0; i + (1 << p) - 1 < e.size(); i++){
      for(int k = 1; k <= n; ++k){
        f[p][i][k] = max(f[p - 1][i][k], f[p - 1][i + (1 << (p - 1))][k]);
      }
    }
  }
  for(int i = 2; i <= n; ++i){
    log_2[i] = log_2[i / 2] + 1;
  }
  for(int i = 1; i <= q; ++i){
    ans = 0;
    for(int j = 1; j <= n; ++j){
      ans ^= (Getsum(j, to[l[i]] - 1, to[r[i]] - 1) * j);
    }
    cout << ans << '\n';
  }
  return 0;
}
