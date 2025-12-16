#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void FileIO (string s) {
  freopen((s + ".in").c_str(), "r", stdin);
  freopen((s + ".out").c_str(), "w", stdout);
}

const int N = 8010;

int T, n, m, dp[N][N], sum[N];
vector<int> g[N];

void dfs (int x) {
  sum[x] = 1;
  for (int i : g[x])
    dfs(i), sum[x] += sum[i];
}

void Solve () {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) g[i] = vector<int> ();
  for (int i = 2, fa; i <= n; i++)
    cin >> fa, g[fa].push_back(i);
  dfs(1);
}

int main () {
  ios::sync_with_stdio(0), cin.tie(0);
  FileIO("tree");
  for (cin >> T; T--; Solve(), cout << '\n') {}
  return 0;
}
