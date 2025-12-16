#include <fstream>
#include <vector>

using namespace std;

const int kMaxN = 8005;

ifstream cin("tree.in");
ofstream cout("tree.out");

int siz[kMaxN], t, n, m;
vector<vector<int>> dp[kMaxN], f;
vector<int> e[kMaxN];

void dfs(int x) {
  siz[x] = 1;
  for (int i : e[x]) {
    dfs(i);
    siz[x] += siz[i];
  }
  dp[x].resize(siz[x] + 1);
  for (int i = 0; i <= siz[x]; i++) {
    dp[x][i].resize(i + 1);
    fill(dp[x][i].begin(), dp[x][i].end(), 0);
  }
  int sum = 0;
  for (int i : e[x]) {
    f = dp[x];
    for (int j = 0; j <= sum; j++) {
      for (int k = 0; k <= j; k++) {
        for (int l = 0; l <= siz[i]; l++) {
          for (int p = 0; p <= l; p++) {
            dp[x][j + l][max(k, p)] = max(dp[x][j + l][max(k, p)], f[j][k] + dp[i][l][p]);
            int res = siz[i] - l;
            if (p < k) {
              dp[x][j + siz[i]][k + res] = max(dp[x][j + siz[i]][k + res], f[j][k] + dp[i][l][p]);
            }
          }
        }
      }
    }
    sum += siz[i];
  }
  for (int i = 0; i < siz[x]; i++) {
    for (int j = 0; j <= i; j++) {
      dp[x][i + 1][j + 1] = max(dp[x][i + 1][j + 1], dp[x][i][j]);
    }
  }
  for (int i = 0; i <= siz[x]; i++) {
    for (int j = 0; j <= i; j++) {
      dp[x][i][j] += j;
    }
  }
}

int main() {
  cin.tie(0)->sync_with_stdio(0);
  for (cin >> t; t; t--) {
    cin >> n >> m;
    fill(e + 1, e + n + 1, vector<int>());
    for (int i = 2, x; i <= n; i++) {
      cin >> x;
      e[x].push_back(i);
    }
    dfs(1);
    int ans = 0;
    for (int i = 0; i <= n; i++) {
      for (int j = 0; j <= i; j++) {
        ans = max(ans, dp[1][i][j]);
      }
    }
    cout << ans << '\n';
  }
  return 0;
}