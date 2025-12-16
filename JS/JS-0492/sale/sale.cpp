#include<bits/stdc++.h>
using namespace std;
long long n,m,c,t,dp[10000][1000],ans;
struct swe
{
    int a,pr;
    double s;
}s[5005];
bool cmp(swe x,swe y)
{
    if(x.s==y.s) return x.a>y.a;
    return x.s>y.s;
}
int maxi()
{
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++)
    {

        for(int j=s[i].pr;j<=m;j++)
        {

            dp[i][j]=max(dp[i][j],dp[i-1][j-s[i].pr]+s[i].a);
        }
    }
    return dp[n][m];
}
int w(int mm)
{
    sort(s+1,s+n+1,cmp);
    int sum=0;
    for(int i=1;i<=n;i++)
    {
        if(mm>=s[i].pr)
        {
            mm-=s[i].pr;
            sum+=s[i].a;
        }
        if(mm==0) break;
    }
    return sum;
}
long long qp(long long x,long long y)
{

    long long o=1;
    while(y)
    {

        if(y&1)
        {
            o=o*x%998244353;
        }
        x=x*x%998244353;
        y>>=1;
    }
    return o;
}
long long ti(long long l,long long r)
{
    long long o=1;
    for(int i=l;i<=r;i++)
    {
        o=o*i%998244353;
    }
    return o;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        cin>>s[1].a;
        bool isA=true;
        for(int i=2;i<=n;i++)
        {
            cin>>s[i].a;
            if(s[i].a!=s[i-1].a) isA=false;
        }
        if(!isA)
        {
            ans=0;
            for(int i=0;i<1<<n;i++)
            {
                for(int j=1;j<=n;j++)
                {
                    s[j].pr=(i&(1<<(j-1)))+1;
                    s[j].s=s[j].a/s[j].pr;
                }
                if(maxi()==w(m)) ans=(ans+1)%998244353;
            }
            cout<<(1<<n)-ans<<endl;
        }
        else
        {
            if(m==n) cout<<1<<endl;
            if(m>n) cout<< ti(n*2+1-m,n)*qp(2,m-n)%998244353<<endl;
            if(m<n) cout<< ti(m+1,n)*qp(2,n-m)%998244353<<endl;
        }
    }
}
