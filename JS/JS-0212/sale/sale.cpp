#include <bits/stdc++.h>
using namespace std;
int c, t;
int n, m, mm;
long long p = 998244353;
long long q[5050];
//long long a[5050];
long long s1, s2, ans;
long long dp[5050][5050];
bool B = 1, A = 1;
struct re
{
    int v, w, k;
}a[5050], b[5050];
bool cmp(re uu, re vv)
{
    if (uu.k != vv.k)
        return uu.k > vv.k;
    return uu.v > vv.v;
}
void bb()
{
    for (int i = 1;i <= n;i++)
    {
        b[i].v = a[i].v;
        b[i].w = a[i].w;

        for (int j = 1;j <= mm;j++)
            dp[i][j] = 0;
    }
    for (int i = 1;i <= n;i++)
        for (int j = 1;j <= mm;j++)
        {
            if (a[i].w > j)
                dp[i][j] = dp[i - 1][j];
            else
                dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - a[i].w] + a[i].v);
        }
    s2 = dp[n][mm];
    /*for (int i = 1;i <= n;i++)
    {
        for (int j = 1;j <= m;j++)
            cout<<dp[i][j]<<" ";
        puts("");
    }*/
    return ;
}
void qf()
{
    m = mm;
    s1 = 0;
    for (int i = 1;i <= n;i++)
        b[i].k = b[i].v * (3 - b[i].w);
    sort(b + 1, b + n + 1, cmp);
    for (int i = 1;i <= n;i++)
    {
        if (m >= b[i].w)
        {
            m -= b[i].w;
            s1 += b[i].v;
        }
    }
    return ;
}
void f(int d)
{
    /*for (int i = 1;i <= n;i++)
                cout<<a[i].w<<" ";
            puts("");*/
    if (d == n + 1)
    {
        /*for (int i = 1;i <= n;i++)
                cout<<a[i].w<<" ";
            puts("");*/
        bb();
        qf();
        if (s1 == s2)
        {
            ans++;
            
        }//cout<<s1<<" "<<s2<<endl;
            /*for (int i = 1;i <= n;i++)
                cout<<a[i].w<<" ";
            puts("");*/
        return ;
    }
    a[d].w = 1;
    f(d + 1);
    a[d].w = 2;
    f(d + 1);
    return ;
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    q[0] = 1;
    for (int i = 1;i <= 5002;i++)
    {
        q[i] = q[i - 1] * 2ll;
        q[i] %= p;
    }
    cin>>c>>t;
    while (t--)
    {
        ans = 0;
        B = 1;A = 1;
        cin>>n>>m;
        mm = m;
        for (int i = 1;i <= n;i++)
        {
            cin>>a[i].v;
            if (a[i].v <= 5e8)
                B = 0;
            if (i > 1 && a[i].v != a[i - 1].v)
                A = 0;
        }
        if (A)
        {
            cout<<q[n]<<"\n";
            continue;
        }
        f(1);
        cout<<ans % p<<"\n";
    }
    return 0;
}