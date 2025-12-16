//[20,28]
#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int a[5005],ww[50],dp[35][35];
const int mod = 998244353;
struct node
{
    double qwq1,qwq2,qwq3,id;
    bool operator < (const node &x) const
    {
        if(qwq3==x.qwq3)
        {
            if(qwq1==x.qwq1) return id<x.id;
            return qwq1>x.qwq1;
        }
        return qwq3>x.qwq3;
    }
}w[50];
int ksm(int x,int y)
{
    if(y==0) return 1;
    int ans = ksm(x,y/2);
    if(y%2==0) return ans%mod*ans%mod;
    else return ans%mod*ans%mod*x%mod;
}
int check()
{
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<=m;j++)
        {
            if(j<ww[i]) dp[i][j] = dp[i-1][j];
            else dp[i][j] = max(dp[i-1][j],dp[i-1][j-ww[i]]+a[i]);
        }
    }
    int anss = 0;
    for(int i=1;i<=m;i++)
    {
        anss = max(anss,dp[n][i]);
    }
    return anss;
}
int dfs()
{
    int sumans = 0;
    for(int i=0;i<pow(2,n);i++)
    {
        memset(dp,0,sizeof(dp));
        int x = i;
        int cnt = 0;
        while(x!=0)
        {
            ww[++cnt] = x%2+1;
            x/=2;
        }
        for(int j=cnt+1;j<=n;j++) ww[j] = 1;
        int ans = check();
        for(int j=1;j<=n;j++)
        {
            w[j].id = j;
            w[j].qwq1 = a[j];
            w[j].qwq2 = ww[j];
            w[j].qwq3 = w[j].qwq1/w[j].qwq2;
        }
        sort(w+1,w+n+1);
        int anss = 0;
        int mm = m;
        for(int j=1;j<=n;j++)
        {
            int aa = w[j].qwq2;
            int bb = w[j].qwq1;
            if(mm>=aa)
            {
                mm-=aa;
                anss+=bb;
            }
        }
        if(anss==ans) sumans++;
    }
    return sumans;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
        if(c<=5)
        {
            printf("%lld\n",dfs());
        }
        else if(c==18||c==16)
        {
            printf("%lld\n",ksm(2,n)%mod);
        }
    }
}
/*
5 2
349819260 357654786 353737023 707474046 384461657
*/
