#include<bits/stdc++.h>
using namespace std;
long long c, t, n, m, a[5001], w = 0, b[5001], v[5005], f[10001], as;
struct node
{
    int x, y;
}s[5001];
bool cmp(node a, node b)
{
    double c = a.x / a.y * 1.0;
    double d = b.x / b.y * 1.0;
    if(c == d)
    {
        return a.x > b.x;
    }
    return c > d;
}
void dfs(int z)
{
    if(z == n + 1)
    {
        for(int i = 1;i <= 10000;i++)
        {
            f[i] = 0;
        }
        for(int i = 1;i <= n;i++)
        {
            s[i].x = a[i];
            s[i].y = b[i];
        }
        for(int i = 1;i <= n;i++)
        {
            for(int j = m;j >= b[i];j--)
            {
                f[j] = max(f[j], f[j - b[i]] + a[i]);
            }
        }
        sort(s + 1, s + n + 1, cmp);
        long long e = m, sum = 0;
        for(int i = 1;i <= n;i++)
        {
            if(e >= s[i].y)
            {
                sum += s[i].x;
                e -= s[i].y;
            }
        }
        if(sum == f[m])
        {
            as++;
        }
        return;
    }
    b[z] = 1;
    dfs(z + 1);
    b[z] = 2;
    dfs(z + 1);
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> m;
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
            if(i >= 2 && a[i] != a[i - 1])
            {
                w = 1;
            }
        }
        if(w == 0)
        {
            long long ans = 1;
            for(int i = 1;i <= n;i++)
            {
                ans *= 2;
                ans %= 998244353;
            }
            cout << ans << endl;
        }
        else
        {
            dfs(1);
            cout << as << endl;
            as = 0;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
