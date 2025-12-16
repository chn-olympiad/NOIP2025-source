#include <bits/stdc++.h>
using namespace std;

const int MXN = 8005;
int N, dep[MXN];
vector<int> son[MXN];
vector<vector<int>> dp[MXN];

vector<int> convol(const vector<int>& a, const vector<int>& b) {
  vector<int> c(a.size() + b.size() - 1);
  for (int i(0); i != a.size(); ++i)
    for (int j(0); j != b.size(); ++j)
      c[i + j] = max(c[i + j], a[i] + b[j]);
  return c;
}
void add(vector<int>& a, const vector<int>& b) {
  assert(a.size() == b.size());
  for (int i(0); i != a.size(); ++i) a[i] = max(a[i], b[i]);
}

void solve(int p) {
  dp[p] = {dep[p] + 1, {0, 0}};
  for (int q : son[p]) {
    dep[q] = dep[p] + 1;
    solve(q);
    auto o0(dp[p][0]);
    for (int i(0); i <= dep[p]; ++i)
      dp[p][i] = convol(dp[p][i], dp[q][1]);
    for (int i(1); i <= dep[p]; ++i)
      add(dp[p][i], convol(o0, dp[q][i + 1]));
    dp[q].clear(), dp[q].shrink_to_fit();
  }
  for (int i(0); i <= dep[p]; ++i)
    for (int j(dp[p][i].size() - 1); j; --j)
      dp[p][i][j - 1] = max(dp[p][i][j - 1], dp[p][i][j] + i);
}

void work() {
  cin >> N >> dep[1];
  for (int i(0); i != N; ++i) son[i].clear();
  for (int i(1), p(0); i != N; ++i)
    cin >> p, --p, son[p].push_back(i);
  dep[0] = 1, solve(0);
  cout << dp[0][1][0] << '\n';
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  cin.tie(nullptr)->sync_with_stdio(false);
  int T(0);
  for (cin >> T; T--;) work();
  return 0;
}
