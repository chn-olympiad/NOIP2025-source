#include<bits/stdc++.h>
#define int long long
#define pdi pair<double,int>
using namespace std ;

    const int MAXN = 15 ;
    const int mod = 998244353 ;
    int n , m ;
    int na[MAXN] ,w[MAXN];
    pdi f[MAXN] ;
    int ans ;

bool cmp(pdi a,pdi b)
{
    if(a.first == b.first)
    {
        if(na[a.second]==na[b.second]) return a.second>b.second ;
        return na[a.second]>na[b.second] ;
    }
    return a.first > b.first ;
}

bool check()
{
    for(int i=1;i<=n;i++)
    {
        f[i].first = (1.0*na[i])/(1.0*w[i]) ;
        f[i].second = i ;
    }
    sort(f+1,f+1+n,cmp) ;
    int cnt = m ,sum1=0;
    int sum2[MAXN][cnt];
    memset(sum2,0,sizeof sum2) ;
    for(int i=1;i<=n;i++)
    {
        if(cnt>=w[f[i].second])
        {
            cnt -= w[f[i].second] ;
            sum1 += na[f[i].second] ;
        }
        else break ;
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=m;j>=1;j--)
        {
            sum2[i][j] = sum2[i-1][j] ;
            if(j>=w[i]) sum2[i][j] = max(sum2[i][j],sum2[i-1][j-w[i]]+na[i]) ;
        }
    }
    for(int i=1;i<=n;i++)
    {
        int ma = 0 ;
        for(int j=1;j<=m;j++)
        {
            ma = max(ma,sum2[i][j]) ;
        }
        if(ma>sum1) return false ;
    }
    return true ;
}

void dfs(int i)
{
    if(i==n+1)
    {
        if(check())
        {
            ans++ ;
            ans %= mod ;
        }
        return ;
    }
    w[i] = 1 ;
    dfs(i+1) ;
    w[i] = 2 ;
    dfs(i+1) ;
    return ;
}

signed main()
{
    freopen("sale.in","r",stdin) ;
    freopen("sale.out","w",stdout) ;
    ios::sync_with_stdio(0) ;
    cin.tie(0) ;
    cout.tie(0) ;
   int c , t ;
   cin>>c>>t;
   while(t--)
   {
       cin>>n>>m;
       ans = 0 ;
       for(int i=1;i<=n;i++)
       {
           cin>>na[i] ;
       }
       dfs(1) ;
       cout << ans << endl ;
   }
    return 0 ;
}
