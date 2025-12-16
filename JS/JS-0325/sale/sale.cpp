#include <iostream>
#include <algorithm>

const int MAXN = 5000 + 10;

int c, t;
int n, m;
int a[MAXN];
int w[MAXN];

int main()
{
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);

  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  std::cout.tie(nullptr);
  std::cin >> c >> t;
  while (t--)
  {
    std::cin >> n >> m;
    int ans = 0;
    for (int i = 1; i <= n; i++)
      std::cin >> a[i];
    for (int mask = 0; mask < 1 << n; mask++)
    {
      mask <<= 1;
      int dp[n + 1][m + 1] = {};
      int p[n + 1];
      for (int j = 1; j <= n; j++)
      {
        if ((mask >> j) & 1)
          w[j] = 2;
        else
          w[j] = 1;
        p[j] = j;
      }
      int ans1 = 0, ans2 = 0;
      std::sort(p + 1, p + 1 + n, [](const int x, const int y)
                { return a[x] * w[y] > a[y] * w[x]; });
      int M = m;
      for (int i = 1; i <= n; i++)
      {
        if (M >= w[p[i]])
        {
          M -= w[p[i]];
          ans1 += a[p[i]];
        }
      }
      for (int i = 1; i <= n; i++)
        for (int j = 0; j <= m; j++)
        {
          dp[i][j] = dp[i - 1][j];
          if (j >= w[i])
            dp[i][j] =
                std::max(dp[i][j],
                         dp[i - 1][j - w[i]] + a[i]);
        }
      for (int i = 0; i <= m; i++)
        ans2 = std::max(dp[n][i], ans);
      if (ans1 == ans2)
        ans++;
      mask >>= 1;
    }
    std::cout << ans << std::endl;
  }
  return 0;
}
