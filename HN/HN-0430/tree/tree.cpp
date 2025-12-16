#include <bits/stdc++.h>

using namespace std;

const int kMaxN = 8011;

int t, n, m, w[kMaxN];
vector<int> e[kMaxN];
map<int, int> v[kMaxN];
long long mx;

int Mex(map<int, int> s) {
  int c = 0;
  for (auto i : s) {
    if (i.first != c) {
      return c;
    }
    c++;
  }
  return c;
}

void S(int x) {
  if (x > n) {
    long long ans = 0;
    for (int i = 1; i <= n; i++) {
      map<int, int> st;
      for (auto j : v[i]) {
        st[w[j.first]] = 0;
      }
      ans += Mex(st);
    }
    mx = max(mx, ans);
    return;
  }
  for (int i = 0; i <= n; i++) {
    w[x] = i;
    S(x + 1);
  }
}

void T(int x) {
  v[x][x] = 0;
  for (int i : e[x]) {
    T(i);
    for (auto j : v[i]) {
      v[x][j.first] = 0;
    }
  }
}

int main() {
  cin.tie(0)->sync_with_stdio(false);
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  for (cin >> t; t--;) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
      e[i].clear(), v[i].clear();
    }
    for (int i = 2, x; i <= n; i++) {
      cin >> x, e[x].emplace_back(i);
    }
    mx = 0;
    T(1);
    S(1);
    cout << mx << '\n';
  }
  return 0;
}