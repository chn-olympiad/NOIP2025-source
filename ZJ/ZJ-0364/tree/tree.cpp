#include <bits/stdc++.h>
#define ll long long
using namespace std;

int T;
int N, M;
struct Edge
{
    int nxt, to;
} edge[16005];

int cnt, head[8005];

void add(int u, int v)
{
    ++cnt;
    edge[cnt].to = v;
    edge[cnt].nxt = head[u];
    head[u] = cnt;
}

int sz[8005];
int f[8005][8005], sum_pre_max[8005][8005], pre_max[8005][8005], sum_min[8005][8005];

bool cmp(int x, int y)
{
	return pre_max[x][sz[x] - 1] < pre_max[y][sz[y] - 1];
}

void dfs(int u, int fa)
{
	vector<int> ids;
    sz[u] = 1;
    for (int i = head[u]; i; i = edge[i].nxt)
    {
        int v = edge[i].to;
        if (v == fa)
            continue;
        dfs(v, u);
        sz[u] += sz[v];
        ids.push_back(v);
    }
    
    sort(ids.begin(), ids.end(), cmp);
    int idx = 0;
	for(int i: ids)
	{
		++ idx;
		sum_min[u][idx] = sum_min[u][idx - 1] + pre_max[i][sz[i] - 1];
	}
    for (int i = head[u]; i; i = edge[i].nxt)
    {
        int v = edge[i].to;
        if (v == fa)
            continue;
        for(int k = 0; k < sz[v]; ++ k)
            sum_pre_max[u][k] += pre_max[v][k];
    }
	
    f[u][0] = 1;
    for (int mex = 1; mex < sz[u]; ++mex)
    {
        for (int i = head[u]; i; i = edge[i].nxt)
        {
            int v = edge[i].to;
            if (v == fa)
                continue;
            
            f[u][mex] = f[v][0];
            for(int k = 1; k < sz[v]; ++ k)
                f[u][mex] = max(f[u][mex], f[v][k] + sum_pre_max[u][k - 1] - pre_max[v][k - 1] - sum_min[u][sz[v] - k - 1]);
        }
    }

    pre_max[u][0] = f[u][0];
    for (int k = 1; k < sz[u]; ++k)
        pre_max[u][k] = max(pre_max[u][k - 1], f[u][k]);
}

signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
    cin >> T;
    while (T--)
    {
        cin >> N >> M;
        for (int i = 2; i <= N; ++i)
        {
            int x;
            cin >> x;
            add(i, x);
            add(x, i);
        }

        dfs(1, 1);
        cout << pre_max[1][sz[1] - 1] << endl;
    }
    return 0;
}