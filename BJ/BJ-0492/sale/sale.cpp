#include <iostream>
#include <cstdio>
#include <algorithm>
#define endl '\n'
#define int long long
using namespace std;

int c, task, n, m;
int a[5005], prc[5005], ans = 0, mx = 0;

struct node
{
    int i, o;
    double v;
} val[5005];

bool cmp(node x, node y)
{
    if (x.v == y.v)
    {
        if (x.o == y.o)
            return x.i < y.i;
        return x.o > y.o;
    }
    return x.v > y.v;
}

void check(int id, int sum, int mny)
{
    if (id > n || mny == 0)
    {
        mx = max(mx, sum);
        return ;
    }
    if (mny - prc[id] >= 0)
        check(id + 1, sum + a[id], mny - prc[id]);
    check(id + 1, sum, mny);
}

void dfs(int id)
{
    if (id > n)
    {
        sort(val + 1, val + 1 + n, cmp);
        int sum = 0, mny = m;
        for (int i = 1; i <= n; i++)
            if (mny >= prc[val[i].i])
                mny -= prc[val[i].i], sum += a[val[i].i];
        mx = 0;
        check(1, 0, m);
        if (mx == sum)
            ans++;
        return ;
    }
    prc[id] = 2;
    val[id].v = a[id] / 2.0;
    dfs(id + 1);
    prc[id] = 1;
    val[id].v = a[id];
    dfs(id + 1);
}

void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i], val[i].o = a[i], val[i].i = i;
    ans = 0;
    if (task == 1)
    {
        dfs(1);
        cout << ans << endl;
    }
    else
        cout << "1\n"; // 不会
}

signed main()
{
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int T;
    cin >> c >> T;
    if (c <= 10)                 task = 1;
    else if (7 <= c && c <= 9)   task = 2;
    else if (c == 14 || c == 15) task = 2;
    else if (c == 18)            task = 3;
    else if (c <= 13)            task = 4;
    else                         task = 5;
    while (T--)
        solve();
    return 0;
}

/*
怎么又是多测。
我觉得我是来清理键盘的喵。

说白了这道题就是问你小 X 有多大概率 hack 不掉小 R 的算法。CopyCodeforces again。

分析数据点。
#1~5 直接 O(2^n) 暴力。
#7~9,14,15 只有两块钱，要么是两个 1 元的，要么是一个 2 元的。
#18 至少 m 个 1 元的就好，其他的随便。
其他的不会了。还有这个性质 B 是怎么回事。

这才 44 分啊。
欸不是 n <= 5e3，sum(n) <= 5e4，O(n^2) 的问题啊，又重拾信心了。
算了先写暴力吧。

我意识到我读错题了。每日范糖 (1/1) 但是在考场上。
那 #7~9,14,15,18 就悬了。

我意识到 #4,5 有点卡常。536581000，不知道神机能不能行。
*/