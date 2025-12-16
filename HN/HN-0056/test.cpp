#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;
using LL = long long;
using PII = pair<int, int>;
constexpr int kN = 1e5 + 1;

int n, m;
vector<PII> e[kN];
int dfn[kN], low[kN], dfc, scc, bel[kN];
bool ins[kN];
vector<int> stk;
void Tarjan(int x, int lst) {
  dfn[x] = low[x] = ++dfc;
  ins[x] = 1, stk.push_back(x);
  for (auto [v, id] : e[x]) {
    if (id == (lst ^ 1))
      continue;
    if (!dfn[v]) {
      Tarjan(v, id);
      low[x] = min(low[x], low[v]);
    } else if (ins[v])
      low[x] = min(low[x], dfn[v]);
  }
  if (low[x] == dfn[x]) {
    scc++;
    for (int i = 0; i != x;) {
      i = stk.back(), bel[i] = scc;
      stk.pop_back(), ins[i] = 0;
    }
  }
}
int main() {
  freopen("input.in", "r", stdin);
  freopen("output.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> n >> m;
  for (int i = 1, u, v; i <= m; i++) {
    cin >> u >> v;
    e[u].emplace_back(v, 2 * i);
    e[v].emplace_back(u, 2 * i + 1);
  }
  for (int i = 1; i <= n; i++)
    !dfn[i] && (Tarjan(i), 0);
  return 0;
}