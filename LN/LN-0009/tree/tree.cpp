#include <iostream>
#include <vector>
#include <cstring>
#include <deque>
#include <algorithm>

using namespace std;

const int MAX_N = 10001;

vector<int> graph[MAX_N];
int t, n, m, cnt, fa[MAX_N], siz[MAX_N], dfn[MAX_N], nfd[MAX_N], dep[MAX_N], v1[MAX_N], f1[MAX_N], v2[MAX_N], f2[MAX_N], tag[MAX_N];

void dfs(int cur);
bool compare(int x, int y);

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t --> 0)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)  { graph[i].clear(); }
        for (int i = 2; i <= n; i++)
        {
            cin >> fa[i];
            graph[fa[i]].emplace_back(i);
        }
        cnt = 0;
        memset(siz, 0, sizeof(siz));
        memset(v1, 0, sizeof(v1));
        memset(v2, 0, sizeof(v2));
        memset(f1, 0, sizeof(f1));
        memset(f2, 0, sizeof(f2));
        memset(tag, 0, sizeof(tag));
        dep[1] = 1;
        dfs(1);
        for (int i = 1; i <= n; i++)  { nfd[i] = i; }
        sort(nfd + 1, nfd + n + 1, compare);
        for (int i = n; i >= 1; i--)
        {
            int temp = nfd[i], mx = 0, mxi, sub = 0;

            if (graph[temp].empty())  { continue; }
            for (auto son : graph[temp])
            {
                if (max(v1[son], v2[son]) + 1 > mx)  { mx = max(v1[son], v2[son]) + 1; mxi = son; }
                v1[temp] = max(v1[temp], (tag[son] == 1 ? v1[son] : v2[son]) + 1);
                f1[temp] += (tag[son] == 1 ? f1[son] : f2[son]);
            }
            if (v1[mxi] > v2[mxi] && f1[mxi] < f2[mxi])  { sub = f1[mxi] - f2[mxi]; }
            if (v1[mxi] < v2[mxi] && f1[mxi] > f2[mxi])  { sub = f2[mxi] - f1[mxi]; }
            if (v1[temp] > sub + mx)  { f1[temp] += v1[temp] + 1; }
            else  { v1[temp] = mx, f1[temp] += sub + mx + 1; }
            if (f1[temp] > f2[temp])  { tag[temp] = 1; }
            else if (f1[temp] < f2[temp])  { tag[temp] = 2; }
            else if (v1[temp] > v2[temp])  { tag[temp] = 1; }
            else  { tag[temp] = 2; }
        }
        cout << (tag[1] == 1 ? f1[1] : f2[1]) << endl;
    }

    return 0;
}

void dfs(int cur)
{
    dfn[cur] = ++cnt;
    nfd[cnt] = cur;
    siz[cur] = 1;
    for (auto son : graph[cur])
    {
        dep[son] = dep[cur] + 1;
        dfs(son);
        siz[cur] += siz[son];
        f2[cur] = max(f2[cur], f2[son]);
    }
    f2[cur] += siz[cur];
    v2[cur] = siz[cur] - 1;
}

bool compare(int x, int y)
{
    return dep[x] < dep[y];
}
