#include <bits/stdc++.h>
#define LL long long

using namespace std;

const int N = 4e3 + 5;

LL t, n, m, sz[N];
map <int, int> f[N];
vector <int> v[N];

int qwq (int x) {
  for (int i = 0; i <= n; i++) {
    if (!(x & (1 << i))) return i;
  }
  return 0;
}

void dfs (int x) {
  sz[x] = 1;
  if (!v[x].size()) {
    for (int i = 0; i < n; i++) {
      f[x][1 << i] = qwq(1 << i);
    }
  //   cout << x << '\n';
  // for (auto i : f[x]) {
  //   cout << i.first << ' ' << i.second << '\n';
  // }
    return;
  }
  for (int i : v[x]) {
    dfs(i);
    map <int, int> mp = f[x];
    sz[x] += sz[i];
    for (auto j : f[i]) {
      for (auto k : f[x]) {
        mp[j.first | k.first] = max(mp[j.first | k.first], f[i][j.first] + f[x][k.first]);
        // cout << (j.first | k.first) << ' ' << f[i][j.first] + f[x][k.first] << '\n';
      }
      mp[j.first] = max(mp[j.first], f[i][j.first]);
    }
    f[x] = mp;
  }
  map <int, int> mp = f[x];
  for (int j = 0; j < n; j++) {
    for (auto i : f[x]) {
      mp[i.first | (1 << j)] = max(i.second + qwq(i.first | (1 << j)), mp[i.first | (1 << j)]);
      // cout << (i.first | (1 << j)) << ' ' << mp[i.first | (1 << j)] << ' ' << qwq(i.first | (1 << j)) << '\n';
    }
  }
  f[x] = mp;
  // cout << x << '\n';
  // for (auto i : f[x]) {
  //   cout << i.first << ' ' << i.second << '\n';
  // }
}

int main () {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for (cin >> t; t--;) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
      v[i].clear();
      f[i].clear();
    }
    for (int i = 2, x; i <= n; i++) {
      cin >> x;
      v[x].emplace_back(i);
    }
    dfs(1);
    int ans = 0;
    for (auto i : f[1]) {
      ans = max(ans, i.second);
    }
    cout << ans << '\n';
  }
  return 0;
}
//cutezrr
/*
dou guai zrr bao li WA le
zrr bang wo tiao
yang li guo le !
zrr AK noip !!!
zrr tai qiang le
zrr bao you wo duo na dian fen qwq
*/