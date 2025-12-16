//mouse_boy nopi2025 tree
#include<bits/stdc++.h>
#define ll long long

using namespace std;

ifstream fin("tree.in");
ofstream fout("tree.out");

const int kMaxN = 8e3 +5;
ll T;
ll fa[kMaxN], h[kMaxN], v[kMaxN], sz[kMaxN], de[kMaxN], vis[kMaxN], n, m, ans;

vector<ll> g[kMaxN];

void dfs(ll x) {
  h[x] = h[fa[x]] + 1, sz[x] = 1;
  if(vis[x]) {
    sz[x] = 1, v[x] = 1, de[x] = h[x];
  } else {
    for(auto u : g[x]) {
      dfs(u);
    }
    v[x] = v[x] + (sz[x] - (de[x] - h[x] + 1));
  }
  de[fa[x]] = max(de[fa[x]], de[x]);
  sz[fa[x]] += sz[x];
  // if(x == 13) {
  //   cout << fa[x] << ' ' << sz[fa[x]] << ' ' << de[fa[x]], 
  // }
  v[fa[x]] = max(v[fa[x]], v[x] + de[x] - h[x] + 1);
}

void find(ll x) {
  ll maxi = 0, maxa = 0;
  cout << x << ' ' << sz[x] << '\n';
  if(vis[x]) {
    ans++;
  } else {
    for(auto u : g[x]) {
      if(v[u] > maxi) {
        maxa = u, maxi = v[u];
      }
    }
    ans += sz[x], find(maxa);
  }
}

int main() {
	ios::sync_with_stdio(0), fin.tie(0);
  for(fin >> T; T; T--, ans = 0) {
    fin >> n >> m;
    for(int i = 1; i <= n; i++) {
      g[i].clear(), vis[i] = 1, h[i] = fa[i] = sz[i] = de[i] = v[i] = 0;
    }
    for(int i = 2; i <= n; i++) {
      fin >> fa[i], g[fa[i]].push_back(i), vis[fa[i]] = 0;
    }
    dfs(1), find(1);
    cout << v[12] << ' ' << v[11] << ' ' << v[13];
    fout << ans << '\n';
    // cout << '\n';
  }
	return 0;
}
/*
cd /home/noilinux/HN-0452/tree/ && g++ tree.cpp -o tree -O2 -Wall && time ./tree && size ./tree && diff tree.out ans.out -Bb
*/