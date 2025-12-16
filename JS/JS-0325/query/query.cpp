#include <iostream>

const int MAXN = 5e4 + 10;

int n;
long long a[MAXN], s[MAXN];

int main()
{
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);

  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  std::cout.tie(nullptr);
  std::cin >> n;
  for (int i = 1; i <= n; i++)
  {
    std::cin >> a[i];
    s[i] = s[i - 1] + a[i];
  }
  int q;
  std::cin >> q;
  while (q--)
  {
    int L, R;
    std::cin >> L >> R;
    unsigned long long ans = 0;
    for (int i = 1; i <= n; i++)
    {
      long long k = -1e18;
      for (int len = L; len <= R; len++)
        for (int l = std::max(1, i - len + 1); l + len - 1 <= n && l <= i; l++)
          k = std::max(k, s[l + len - 1] - s[l - 1]);
      ans = ans ^ ((unsigned long long)i * k);
    }
    std::cout << ans << std::endl;
  }
  return 0;
}
