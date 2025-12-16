#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int val;
    bool flag;
};

Node a[200010];
int x[100010], y[100010];

bool cmp(Node x, Node y)
{
    if (x.val != y.val) return x.val < y.val;
    return x.flag > y.flag;
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n;
    long long m;
    scanf("%d%lld", &n, &m);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d%d", &x[i], &y[i]);
        a[i * 2 - 1] = Node{x[i] * 2, 0};
        a[i * 2] = Node{x[i] + y[i], 1};
    }
    sort(a + 1, a + n * 2 + 1, cmp);
    long long cnt = 0, ans = 0;
    int last = -1;
    for (int i = 1; i <= n * 2; i++)
    {
        if (!a[i].flag)
        {
            last = a[i].val / 2;
            m -= a[i].val / 2;
            cnt++;
        }
        else
        {
            cnt += m / a[i].val * 2;
            m %= a[i].val;
            ans = cnt;
            if (last > 0 && m + last >= a[i].val)
            {
                ans = cnt + 1;
                break;
            }
            for (int j = i + 1; j <= n * 2; j++)
            {
                if (!a[j].flag && a[j].val / 2 <= m)
                {
                    ans = cnt + 1;
                    break;
                }
            }
            break;
        }
    }
    printf("%lld\n", ans);
    return 0;
}
