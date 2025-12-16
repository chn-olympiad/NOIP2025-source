#include <iostream>
#include <queue>
#include <algorithm>

const int MAXN = 1e5 + 10;

int n;
long long m;
long long a[MAXN][2];
int cur[MAXN];

namespace A
{
  const int DELTA = 10;
  const long long MAXM = 1e18 + DELTA;

  long long x[MAXN], y[MAXN];

  struct Candy
  {
    int id;
    bool used;
    long long sum;
  } b[MAXN];

  auto cmp1 = [](const Candy &s, const Candy &t)
  {
    if (s.sum != t.sum)
      return s.sum < t.sum;
    return x[s.id] > x[t.id];
  };

  auto cmp2 = [](const Candy &s, const Candy &t)
  {
    return x[s.id] < x[t.id];
  };

  int main()
  {
    for (int i = 1; i <= n; i++)
    {
      x[i] = a[i][0], y[i] = a[i][1];
      b[i].sum = x[i] + y[i];
      b[i].id = i;
    }
    std::sort(b + 1, b + 1 + n, cmp1);
    int ans = 0;
    int last = 0;
    for (int i = 1; i <= n; i++)
    {
      while (b[i].sum == last)
        i++;
      if (m >= b[i].sum)
      {
        ans += m / b[i].sum * 2;
        m = m % b[i].sum;
        last = b[i].sum;
        b[i].used = true;
      }
    }
    std::sort(b + 1, b + n + 1, cmp2);
    for (int i = 1; i <= n; i++)
    {
      if (!b[i].used && m >= x[b[i].id])
      {
        ans++;
        m = m - x[b[i].id];
      }
    }
    return ans;
  }
}

struct Node
{
  int id;
  long long cur;
  Node(int id, int cur) : id(id), cur(cur) {}
  bool operator<(const Node &t) const
  {
    return cur > t.cur;
  }
};

std::priority_queue<Node> q;

int main()
{
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);

  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  std::cout.tie(nullptr);

  std::cin >> n >> m;
  for (int i = 1; i <= n; i++)
  {
    std::cin >> a[i][0] >> a[i][1];
    cur[i] = 0;
    q.push(Node(i, a[i][0]));
  }

  int ans = 0;
  int M = m;

  while (m >= q.top().cur)
  {
    Node x = q.top();
    q.pop();
    ans++;
    m -= x.cur;
    cur[x.id] = !cur[x.id];
    q.push(Node(x.id, a[x.id][cur[x.id]]));
  }

  m = M;

  int ans1 = A::main();
  std::cout << std::max(ans1, ans) << std::endl;

  return 0;
}
