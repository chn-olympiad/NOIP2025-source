#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ull = unsigned long long;

const ll INF = ll(1e15);
const int MAXN = 5e4 + 5, N = 1e4;

vector<ll> mx[MAXN];
int n, m, T, h, t, q[MAXN], vis[MAXN];
ll a[MAXN], b[MAXN], ans[MAXN];

int F(int len) {
  if (vis[len]) return vis[len];
  vis[len] = ++m, mx[m].push_back(0);
  for (int i = 1; i <= n - len + 1; i++) {
    b[i] = a[i + len - 1] - a[i - 1];
  }
  h = 1, t = 0;
  //cout << "Len: " << len << " | ";
  for (int i = 1; i <= n; i++) {
    if (h <= t && q[h] + len <= i) h++;
    if (i + len - 1 <= n) {
      for (; h <= t && b[q[t]] < b[i]; t--);
      q[++t] = i;
    }
    mx[m].push_back(b[q[h]]);
    //cout << q[h] << ' ' << b[q[h]] << ", ";
  }
  //cout << '\n';
  return m;
}

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> a[i], a[i] += a[i - 1];
  }
  cin >> T;
  for (int l, r; T--; ) {
    cin >> l >> r;
    for (int i = 1; i <= n; i++) {
      ans[i] = -INF;
    }
    for (int len = l; len <= r; len++) {
      int u = F(len);
      for (int i = 1; i <= n; i++) {
        ans[i] = max(ans[i], mx[u][i]);
      }
    }
    ull out = 0;
    for (int i = 1; i <= n; i++) {
      out ^= ull(ans[i] * i);
      //cout << ans[i] << ' ';
    }
    cout << out << '\n';
  }
  return 0;
}

/*
g++ query.cpp -o query -std=c++14 -O2 -Wall -Wextra && ./query < query1.in > query.out
*/