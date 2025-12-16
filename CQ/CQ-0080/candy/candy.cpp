#include <cstdio>
#include <queue>
#include <tuple>
constexpr int MaxN = 1e5 + 5;
int n;
int x[MaxN];
int y[MaxN];
bool vis[MaxN];
long long m;
long long answer;
std::priority_queue<std::tuple<int, int>> queue;
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    int w = 1;
    for (int i = 1; i <= n; i++)
    {
        scanf("%d%d", &x[i], &y[i]);
        if (x[i] + y[i] < x[w] + y[w] || (x[i] + y[i] == x[w] + y[w] && x[i] < x[w]))
        {
            w = i;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        if (x[i] < x[w])
        {
            vis[i] = true;
            answer++;
            m -= x[i];
            queue.push({x[i], i});
        }
    }
    long long count = m / (x[w] + y[w]);
    answer += 2 * count;
    m -= count * (x[w] + y[w]);
    for (; queue.size() >= 2;)
    {
        const auto [fi, fid] = queue.top();
        queue.pop();
        const auto [se, sid] = queue.top();
        queue.pop();
        if (x[w] + y[w] < fi + se)
        {
            vis[fid] = false;
            vis[sid] = false;
            m += (fi + se) - (x[w] + y[w]);
        }
        else
        {
            queue.push({fi, fid});
            queue.push({se, sid});
            break;
        }
    }
    count = m / (x[w] + y[w]);
    answer += 2 * count;
    m -= count * (x[w] + y[w]);
    int c = 1;
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i] && i != w && x[i] < x[c])
        {
            c = i;
        }
    }
    if (m >= x[w] + x[c])
    {
        m -= x[w] + x[c];
        answer += 2;
    }
    else if (!queue.empty() && m + std::get<0>(queue.top()) >= x[w] + y[w])
    {
        vis[std::get<1>(queue.top())] = false;
        m += std::get<0>(queue.top());
        m -= x[w] + y[w];
        answer++;
    }
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i] && x[i] <= m)
        {
            answer++;
            m -= x[i];
        }
    }
    printf("%lld\n", answer);
    return 0;
}
