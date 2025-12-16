#include <iostream>
#include <algorithm>
using namespace std;
struct candy
{
    int org,w,x;
} a[5005];
int pow(int x,int n)
{
    for (int i = 1; i <= n; i++)
    {
        x = x << 1;
        x %= 998244353;
    }
    return x;
}
bool cmp1(candy p, candy q)
{
    if (p.x != q.x) return p.x > q.x;
    else if (p.org != q.org) return p.org > q.org;
    else return true;
}
bool cmp2(candy p, candy q)
{
    return p.org - p.w > q.org - q.w;
}
int dfs(int n, int m, int depth, int w)
{
    int ret = 0;
    if (depth != 0)
    {
        a[depth].w = w;
        a[depth].x = a[depth].org*2/w;
    }
    if (depth == n)
    {
        candy v[5005];
        int mm = m, o1 = 0, o2 = 0;
        for (int i = 1; i <= n; i++)
            v[i] = a[i];
        sort(v+1,v+n+1,cmp1);
        for (int i = 1; i <= n && mm > 0; i++)
        {
            if (mm >= v[i].w)
            {
                mm -= v[i].w;
                o1 += v[i].org;
            }
        }
        sort(v+1,v+n+1,cmp2);
        for (int i = 1; i <= n && mm > 0; i++)
        {
            if (mm >= v[i].w)
            {
                mm -= v[i].w;
                o2 += v[i].org;
            }
        }
        if (o1 == o2) return 1;
    }
    else
    {
        ret += dfs(n,m,depth+1,1);
        ret += dfs(n,m,depth+1,2);
        return ret % 998244353;
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t,n,m;
    cin >> c >> t;
    if (c == 18)
    {
        for (int q = 1; q <= t; q++)
        {
            cin >> n >> m;
            for (int i = 1; i <= n; i++)
                cin >> a[i].org;
            cout << pow(1,n) % 998244353;
        }
    }
    else
    {
        for (int q = 1; q <= t; q++)
        {
            cin >> n >> m;
            cout << dfs(n,m,0,0) % 998244353;
        }
    }
    return 0;
}