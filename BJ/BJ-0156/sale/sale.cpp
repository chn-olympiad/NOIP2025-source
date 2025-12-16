#include <bits/stdc++.h>
using namespace std;
int c, t, n, m, flag = 1, num;
long long w[5010];
struct thing
{
    long long a, b;
};
thing h[5010];
bool cmp1(thing x, thing y)
{
    if (x.b == y.b) return x.a > y.a;
    return x.b > y.b;
}
bool cmp2(thing x, thing y)
{
    return x.a > y.a;
}
void dfs(int step)
{
    if (step > n)
    {
        int sum = m, maxx1 =  0, maxx2 = 0;
        for (int i = 1; i <= n; i++) h[i].b = h[i].a / w[i];
        sort(h + 1, h + n + 1, cmp1);
        for (int i = 1; i <= n; i++)
        {
            if (sum >= w[i]) sum -= w[i], maxx1 += h[i].a;
        }
        sort(h + 1, h + n + 1, cmp2);
        sum = m;
        for (int i = 1; i <= n; i++)
        {
            if (sum >= w[i]) sum -= w[i], maxx2 += h[i].a;
        }
        if (maxx1 >= maxx2) num++;
        num %= 998244353;
        return;
    }
    w[step] = 1;
    dfs(step + 1);
    w[step] = 2;
    dfs(step + 1);
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        num = 0;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> h[i].a;
        for (int i = 1; i <= n; i++)
        {
            if (h[i].a != h[1].a)
            {
                flag = 0;
                break;
            }
        }
        if (flag == 1)
        {
            int ans = 1;
            for (int i = 1; i <= n; i++)
            {
                ans *= 2;
                ans %= 998244353;
            }
            cout << ans << endl;
            break;
        }
        dfs(1);
        cout << num % 998244353 << endl;
    }
    return 0;
}
