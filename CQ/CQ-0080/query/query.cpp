#include <cstdio>
#include <map>
#include <queue>
#include <vector>
constexpr int MaxN = 5e4 + 5;
constexpr unsigned long long Mod = 18446744073709551616llu;
int n, m;
int p[MaxN];
long long sum[MaxN];
std::vector<int> v[MaxN];
std::map<int, int> map;
std::priority_queue<int> queue;
long long cs(int l, int r)
{
    return sum[r] - sum[l - 1];
}
int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &p[i]);
        sum[i] = sum[i - 1] + p[i];
    }
    scanf("%d", &m);
    for (int i = 1; i <= m; i++)
    {
        int l, r;
        scanf("%d%d", &l, &r);
        map.clear();
        for (int j = 1; j <= n; j++)
        {
            v[j].clear();
        }
        for (int cl = 1; cl <= n; cl++)
        {
            for (int cr = cl + l - 1; cr <= cl + r - 1; cr++)
            {
                long long d = cs(cl, cr);
                v[cl].push_back(d);
                v[cr + 1].push_back(-d);
            }
        }
        unsigned long long answer = 0;
        for (int j = 1; j <= n; j++)
        {
            for (const auto &val : v[j])
            {
                if (val >= 0)
                {
                    map[val]++;
                    if (map[val] == 1)
                    {
                        queue.push(val);
                    }
                }
                else
                {
                    map[-val]--;
                }
            }
            for (; !queue.empty() && map[queue.top()] == 0;)
            {
                queue.pop();
            }
            answer ^= 1ull * i * (queue.top() + Mod);
        }
        printf("%llu\n", answer);
    }
    return 0;
}
