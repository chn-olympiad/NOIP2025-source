const int maxn = , maxm = ;
struct node
{
    int id, nxt, dis;
} edge[maxm * 2];
int len, hd[maxn], dis[maxn], flag[maxn];
void add(int u, int v, int w)
{
    edge[++len].id = v;
    edge[len].nxt = hd[u];
    edge[len].dis = w;
    hd[u] = len;
}
void dij(int s)
{
    for (int i = 1; i <= n; i++) dis[i] = 1e9, flag[i] = 0;
    dis[s] = 0;
    priority_queue<pair<int, int>> q;
    q.emplace(s, 0);
    while (!q.empty())
    {
        int id = q.top().first;
        q.pop();
        if (flag[id]) continue;
        flag[id] = 1;
        for (int i = hd[id]; i; i = edge[i].nxt)
        {
            int tmp = edge[i].id;
            if (dis[tmp] > dis[id] + edge[i].dis)
            {
                dis[tmp] = dis[id] + edge[i].dis;
                q.emplace(tmp, -dis[tmp]);
            }
        }
    }
}