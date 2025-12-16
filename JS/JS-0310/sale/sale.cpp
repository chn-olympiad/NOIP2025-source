#include <bits/stdc++.h>
using namespace std;
const int N = 42;
typedef long long ll;
int c, t, n, m;
ll ans = 0;
ll a[N], f[2*N];
struct node
{
    ll v, x, id, w;
}b[N];
bool cmp(const node & aa, const node & bb)
{
    if(aa.x == bb.x && aa.v == bb.v) return aa.id < bb.id;
    if(aa.x == bb.x) return aa.v > bb.v;
    return aa.x > bb.x;
}
void dfs(int u, string s)
{
    if(u == n+1)
    {
        for(int i = 1; i <= n; i ++ )
        {
            if(s[i] == '1')
                b[i].x = a[i] * 2, b[i].v = a[i], b[i].id = i, b[i].w = 1;
            else
                b[i].x = a[i], b[i].v = a[i], b[i].id = i, b[i].w = 2;
        }
        sort(b+1, b+1+n, cmp);
        ll ans1 = 0, sum1 = 0;
        for(int i = 1; i <= n; i ++ )
            if(sum1 + b[i].w <= m)
            {
                sum1 += b[i].w;
                ans1 += b[i].v;
            }
        memset(f, 0, sizeof f);
        for(int i = 1; i <= n; i ++ )
        {
            for(int j = m; j >= b[i].w; j -- )
                f[j] = max(f[j], f[j-b[i].w]+b[i].v);
        }
        if(f[m] == ans1)
            ans ++;
        //printf("%d %d\n", f[m], ans1);
        return ;
    }
    dfs(u+1, s+"1");
    dfs(u+1, s+"2");
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t -- )
    {
        ans = 0;
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i ++ )
            scanf("%lld", &a[i]);
        bool flag = true;
        for(int i = 2; i <= n; i ++ )
        {
            if(a[i] != a[i-1])
                flag = false;
        }
        if(flag)
        {
            //buhuizuo
        }
        else
        {
            for(int i = 1; i <= n; i ++ )
                b[i].x = b[i].v = b[i].id = b[i].w = 0;
            string s = "0";
            dfs(1, s);
            printf("%lld\n", ans);
        }
    }
    return 0;
}
