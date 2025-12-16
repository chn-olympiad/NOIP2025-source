#include <iostream>
#include <memory.h>
#include <vector>

const int MAXN = 8e3 + 10;

int n, m;
int p[MAXN];
bool leaf[MAXN];
std::vector<int> ch[MAXN];
int a[MAXN];
int ans[MAXN];

void dfs1(int u)
{
  int cnt = 0;
  for (auto &&v : ch[u])
  {
    if (leaf[v])
      a[v] = cnt++, ans[v] = (cnt == 1);
    else
      dfs1(v);
    a[u] = std::max(a[v] + 1, a[u]);
    ans[u] = a[u] + 1;
  }
}

int main()
{
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);

  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  std::cout.tie(nullptr);
  int T;
  std::cin >> T;

  while (T--)
  {
    std::cin >> n >> m;
    memset(leaf, true, sizeof leaf);
    memset(a, 0, sizeof a);
    for (int i = 1; i <= n; i++)
      ch[i].clear();
    for (int i = 2; i <= n; i++)
    {
      std::cin >> p[i];
      leaf[p[i]] = false, ch[p[i]].push_back(i);
    }

    dfs1(1);

    int sum = 0;
    for (int i = 1; i <= n; i++)
      sum += ans[i];
    std::cout << sum << std::endl;
  }

  return 0;
}
