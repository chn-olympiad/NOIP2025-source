#include <iostream> // 75 pts
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;

struct node
{
    int x, y;
} a[100005];

int n, m, ans = 0, mx[1005][10005];

void dfs(int id, int sum, int cnt)
{
    if (mx[id][sum] > cnt)
        return ;
    if (id > n)
    {
        ans = max(ans, cnt);
        return ;
    }
    mx[id][sum] = max(mx[id][sum], cnt);
    for (int i = 0; i * min(a[id].x, a[id].y) <= m - sum; i++)
    {
        if (i & 1)
        {
            int cost = (i + 1) / 2 * a[id].x + i / 2 * a[id].y;
            if (cost <= m - sum)
                dfs(id + 1, sum + cost, cnt + i);
        }
        else
        {
            int cost = i / 2 * (a[id].x + a[id].y);
            if (cost <= m - sum)
                dfs(id + 1, sum + cost, cnt + i);
        }
    }
}

bool cmp(node a, node b)
{
    if (a.x + a.y == b.x + b.y)
        return a.x < b.x;
    return a.x + a.y < b.x + b.y;
}

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int task = 0;
    bool fa = true, fb = true;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i].x >> a[i].y;
        if (a[i].x != a[i].y)
            fa = false;
        if (a[i].x < a[i].y)
            fb = false;
    }
    if (n <= 2 && m <= 20)            task = 1;
    else if (fa)                      task = 5;
    else if (fb)                      task = 6;
    else if (n <= 100 && m <= 100)    task = 2;
    else if (n <= 1000 && m <= 10000) task = 3;
    else                              task = 4;
    if (task == 1 || task == 2)
    {
        dfs(1, 0, 0);
        cout << ans;
    }
    else if (task == 5)
    {
        int mn = 9e18; // mn?
        for (int i = 1; i <= n; i++)
            mn = min(mn, a[i].x);
        cout << m / mn;
    }
    else
    {
        sort(a + 1, a + 1 + n, cmp);
        for (int i = 1; i <= n; i++)
        {
            int cnt = m / (a[i].x + a[i].y);
            m -= cnt * (a[i].x + a[i].y);
            ans += 2 * cnt;
        }
        cout << ans;
    }
    return 0;
}

/*
乍一看不太会啊，我还是太菜了喵。
看看有没有必拿的分数。
#1        直接选。
#2,3      O(2^n) 暴力，能过。
#4,5      不会。
#6,10,14  选最便宜的。
#7,8,9    O(n^3) 或 O(n^4)，不会。
#11,12,13 O(nm)，不会。
#15~20    O(n)，没招了。

目前只有 30 分。
欸不是怎么都做完 T1 了。

所以说这个东西有没有后效性。看起来有的。
而且每种糖可以只选 1 个然后跑路。

性质 B 怎么做？这种情况应该就能直接贪心了吧，因为每种糖选奇数个然后跑路明显是不优的。

dfs + 剪枝大概 O(n^3)，拿 45 分。
加上性质 A 和 B，一共 75 分。
不差那 25 分。
*/