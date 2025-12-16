#include<iostream>
#include<algorithm>
using namespace std;

const int N = 1e4 + 10;
int n, m, _, t;
int a[N], w[N];
struct node
{
    int a, w;
}g[N], c[N];
bool cmp(node a, node b)
{
    if(a.a * b.w != a.w * b.a)
        return a.a * b.w > a.w * b.a;
    return a.a > b.a;
}
int p[N];
long long ans = 0;
void dfs(int x)
{
    if(x == n + 1)
    {
        int m1 = m;
        for(int i = 1; i <= n; i++)
        {
            c[i] = g[i];
        }
        sort(c + 1, c + n + 1, cmp);
        //for(int i = 1; i <= n; i++)
          //  cout << c[i].w << ' ' << c[i].a << endl;
        //cout << endl;
        int cur = 0;
        long long cnt = 0;
        while(m1 && ++cur <= n)
        {
            if(m1 < c[cur].w) continue;
            m1 -= c[cur].w;
            cnt += c[cur].a;
        }
        long long f[N] = {};
        for(int i = 1; i <= n; i++)
            for(int j = m; j >= c[i].w; j--)
                f[j] = max(f[j], f[j - c[i].w] + c[i].a);
        if(f[m] == cnt) ans++;
//        cout << f[m] << ' ' << cnt << endl;
        return;
    }
    g[x].w = 1;
    dfs(x + 1);
    g[x].w = 2;
    dfs(x + 1);
}
int solve()
{
    cin >> n >> m;
    for(int i = 1; i <= n; i++)
        cin >> g[i].a;
    ans = 0;
    dfs(1);
    cout << ans << endl;
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> _ >> t;
    while(t--)
    {
        solve();
    }
    return 0;
}

