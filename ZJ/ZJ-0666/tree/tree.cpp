#include <iostream>
#include <vector>
#include <queue>
#include <cstring>
using namespace std;

namespace Solution {
constexpr int N = 8005, M = 805;
int n, m, pa[N], cnt[N], w[N], col[N], col1[N];
vector<int> so[N];

int count(int x = 1) {
  int ret = 1;
  for (int s : so[x]) ret += count(s);
  return cnt[x] = ret;
}

int collect(int x);

int collect1(int x) {
  if (col1[x]) return col1[x];
  int x2 = x;
  int ans = 0;
  while (1) {
    if (so[x].empty()) break;
    int ms = so[x][0];
    for (int s : so[x]) {
      if (collect(s) > collect(ms)) ms = s;
    }
    ans += cnt[x];
    w[x] = cnt[x];
    x = ms;
  }
  return col1[x2] = ans + 1;
}

int collect2(int x) {
  int ans = 0, mw = 0;
  for (int s : so[x]) {
    ans += collect1(s);
    mw = max(mw, w[s]);
  }
  return ans + mw + 1;
}

int collect(int x) {
  if (col[x]) return col[x];
  return col[x] = max(collect1(x), collect2(x));
}

void solve() {
  int t;
  cin >> t;
  while (t--) {
    cin >> n >> m;
    memset(cnt, 0, sizeof(cnt));
    memset(col, 0, sizeof(col));
    memset(col1, 0, sizeof(col1));
    memset(w, 0, sizeof(w));
    for (int i = 1; i <= n; ++i) so[i].clear();
    for (int i = 2; i <= n; ++i) {
      cin >> pa[i];
      so[pa[i]].push_back(i);
    }
    count();
    cout << collect(1) << '\n';
  }
}

}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(0); cin.tie(0);
  Solution::solve();
  return 0;
}

