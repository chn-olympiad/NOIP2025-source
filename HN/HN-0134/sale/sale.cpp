#include<bits/stdc++.h>
using namespace std;
int read()
{
    int x=0;
    char c=getchar();
    while(c<'0'||c>'9')
        c=getchar();
    while(c>='0'&&c<='9')
    {
        x=(x<<3)+(x<<1)+(c^48);
        c=getchar();
    }
    return x;
}
const long long mod=998244353;
int test_case,test_cnt;
int n,m;
long long ans,a[5100];
long long qpow(long long a,long long n)
{
    long long ans=1;
    while(n)
    {
        if(n&1)
            ans=ans*a%mod;
        a=a*a%mod;
        n>>=1;
    }
    return ans;
}
bool cmp(int a,int b)
{
    return a>b;
}
int id[5100],w[5100];
bool cmp2(int i,int j)
{
    if(a[i]*w[j]==a[j]*w[i])
    {
        if(a[i]==a[j])
            return i<j;
        return a[i]>a[j];
    }
    return a[i]*w[j]>a[j]*w[i];
}
long long shd[11000],dp[11000];
void dfs(int lev)
{
    int x,i,j;
    long long S;
    if(lev>n)
    {
        for(i=1;i<=n;i++)
            id[i]=i;
        sort(id+1,id+n+1,cmp2);
        x=m;
        S=0;
        for(i=1;i<=n;i++)
        {
            if(x>=w[id[i]])
            {
                x-=w[id[i]];
                S+=a[id[i]];
            }
        }
        for(j=1;j<=m;j++)
            dp[j]=0;
        for(i=1;i<=n;i++)
        {
            for(j=m;j>=w[i];j--)
                dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
        }
        ans+=(dp[m]==S);
        return;
    }
    w[lev]=1;
    dfs(lev+1);
    w[lev]=2;
    dfs(lev+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int p,i;
    bool fl1;
    test_case=read();
    test_cnt=read();
    while(test_cnt)
    {
        test_cnt--;
        fl1=1;
        ans=0;
        n=read();
        m=read();
        for(i=1;i<=n;i++)
        {
            a[i]=read();
            fl1&=(i==1||a[i]==a[i-1]);
        }
        if(fl1||m==2*n-1)
        {
            printf("%lld\n",qpow(2,n));
            continue;
        }
        if(m==2*n-2)
        {
            sort(a+1,a+n+1,cmp);
            ans=qpow(2,n);
            if(a[n]<a[n-1]&&a[n]*2>a[n-1])
                ans=(ans-1+mod)%mod;
            printf("%lld\n",ans);
            continue;
        }
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}
