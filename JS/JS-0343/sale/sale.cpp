#include<bits/stdc++.h>
using namespace std;
long long a[500005];
long long n,me;
long long mod = 998244353;
long long ans = 0;
int f(int l,int r,int z)
{
    int m = (l+r)/2;
    if(l>=r)return m;
    if(z>=a[m])
    {
        return f(m+1,r,z);
    }
    else{
        return f(l,m-1,z);
    }
}
int zs(int m,int x)
{
    int f = 1;
    for(int i = m;i>=me-m;i--)
    {
        if(i<=0)return f;
        f = (f*i)%mod;
    }
    return f;
}
int dfs(int x)
{
    int ans = 0;
    int m = f(x,n,a[x]/2);
    while(a[m]*2>a[x])
    {
        m++;
    }
    while(a[m]*2<=a[x])
    {
        m--;
    }
    if(me<(m-x-1))return 0;
    int l;
    if(me>m-1)
    {
        l = zs(m-1,x);
    }
    int y = m-x-1;
    int r = n-m-1;
    int fu = 1;
    for(int i = 1;i<=r+y;i++)
    {
        fu = (fu*2)%mod;
    }
    return l*fu;
}
bool cmp(int x,int y)
{
    return x>=y;
}
void solve()
{
    cin >> n >> me;
    long long fur = 0,g=0;
    for(int i = 1;i<=n;i++)
    {
        cin >> a[i];
        if(i==1)
        {
            fur = a[i];
        }
        else if(fur!=a[i])
        {
            g = 1;
        }
    }
    if(g==0)
    {
        long long sum = 1;
        for(int i = 1;i<=n;i++)
        {
            sum = (sum*2)%mod;
        }
        cout << sum%mod << endl;
        return;
    }
    sort(a+1,a+n+1,cmp);
    for(int i = 1;i<=me;i++)
    {
        ans+=dfs(i);
        ans = ans%mod;
    }
    long long sum = 1;
    for(int i = 1;i<=n;i++)
    {
        sum = (sum*2)%mod;
    }
    sum = sum-ans%mod;
    cout << abs(sum) << endl;
    return;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)solve();
    return 0;
}
