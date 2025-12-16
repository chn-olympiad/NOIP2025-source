#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
using namespace std;

const int NR = 8005;
const int MR = 805;

int n, m;
vector<int> a[NR];
int b[NR];
int v[NR];//quanzhi
int sum[NR];

void getb(int x)
{
    b[x] = 1;
    for (auto it : a[x])
    {
        getb(it);
        b[x] += b[it];
    }
}

void f1(int x)
{
    if (b[x] == a[x].size() + 1)
    {
        v[x] = b[x] - 1;
        sum[x] = b[x] + 1;
        return;
    }
    int cnt = 0;
    v[x] = sum[x] = 0;
    for (auto it : a[x])
    {
        if (b[it] == 1)
        {
            cnt ++;
            continue;
        }
        f1(it);
        v[x] = max(v[x], v[it] + 1);
        sum[x] += sum[it];
    }
    v[x] += cnt;
    sum[x] += v[x] + 1;
}

bool vis[NR];
int to[NR];
int h[NR];
void getto(int x)
{
    if (b[x] == 1)
    {
        vis[x] = 1;
        to[x] = 0;
        h[x] = 1;
        return;
    }

    int mxh = 0, num = 0;
    for (auto it : a[x])
    {
        h[x] = max(h[x], h[it] + 1);
        getto(it);
        if (vis[it] && h[it] >= mxh)
        {
            if (h[it] == mxh && b[it] <= num)
                continue;
            num = b[it];
            mxh = h[it];
            to[x] = it;
            vis[x] = 1;
        }
    }
}
void f2(int x)
{
    if (to[x] == 0)
    {
        v[x] = 1;
        sum[x] = 1;
        return;
    }
    f2(to[x]);
    v[x] = v[to[x]] + b[x] - b[to[x]];
    sum[x] = sum[to[x]] + v[x];
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int T;
    cin >> T;
    while (T --)
    {
        cin >> n >> m;

        memset(vis, 0, sizeof(vis));
        for (int i = 1;i <= n;i ++)
            a[i].clear();

        int p;
        for (int i = 2;i <= n;i ++)
        {
            cin >> p;
            a[p].push_back(i);
        }

        getb(1);
        getto(1);
        f2(1);
        int ans = sum[1];
        f1(1);
        //for (int i = 1;i <= n;i ++)
        //    printf("x:%d v:%d sum:%d b:%d\n", i, v[i], sum[i], b[i]);
        cout << max(ans, sum[1]) << '\n';
    }

    return 0;
}
