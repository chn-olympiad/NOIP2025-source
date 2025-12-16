#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define mm 100010
using namespace std;
int read()
{
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9')
    {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9')
    {
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
int qpow(int a,int b)
{
    int add=1;
    while(b)
    {
        if(b&1) add=add*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return add;
}
int n,m;
int a[mm];
bool cmd(int x,int y){return x>y;}
int b[mm];
int fac[mm],inv[mm];
void yuchu()
{
    fac[0]=inv[0]=1;
    for(int i=1;i<=100000;i++) fac[i]=fac[i-1]*i%mod;
    inv[100000]=qpow(fac[100000],mod-2);
    for(int i=100000-1;i>=1;i--) inv[i]=inv[i+1]*(i+1)%mod;
}
int C(int n,int m){return fac[n]*inv[n-m]%mod*inv[m]%mod;}
int dp[mm],dp2[mm];
void work()
{
    n=read(),m=read();
    for(int i=1;i<=n;i++) a[i]=read();
    sort(a+1,a+n+1,cmd);
    int ans=qpow(2,n);
    bool flag=true;
    for(int i=1;i<=n;i++)if(a[i]!=a[1]) flag=false;
    if(flag)
    {
        printf("%lld\n",ans);
        return ;
    }
    if(n>=1000 && m==2*n-1)
    {
        printf("%lld\n",ans);
        return ;
    }
    if(n>=1000 && m==2*n-1)
    {
        for(int i=1;i<n;i++)if(a[i]<a[n]*2) ans--;
        printf("%lld\n",ans);
        return ;
    }
    b[0]=-1;
    for(int i=1;i<=n;i++)
    {
        int tot=0;
        for(int j=1;j<=n;j++)if(j!=i) b[++tot]=a[j];
        int wz=0;
        for(int j=1;j<n;j++)if(b[j]*2<=a[i]){wz=j-1;break;}
        if(b[n-1]*2>a[i]) wz=n+1;
        if(wz==0) continue;
        for(int j=0;j<=m;j++) dp[j]=0;
        for(int j=1;j<=min(wz,n-1);j++)
        {
            // int len=j-f[j]+1;
            // for(int w=1;w<=len;w++)
            // {
            //     if(f[j]+w-1>m-1 || i-1+f[j]+w-1<m-1) continue;
            //     int add1=C(i-1,m-1-(f[j]+w-1))*C(len,w)%mod;
            //     if(wz==n+1)
            //     {
            //         if(b[f[j]]<a[i]) ans=(ans-add1+mod)%mod,OUT(i,j,0);
            //         continue;
            //     }
            //     for(int k=wz+1;k<n;k++)if(b[f[j]]+b[k]<a[i])
            //     {
            //         int add=add1*qpow(2,n-1-k)%mod;
            //         OUT(i,j,k);
            //         ans=(ans-add+mod)%mod;
            //     }
            //     if(b[f[j]]<a[i]) ans=(ans-add1+mod)%mod,OUT(i,j,0);
            // }
            int sum=dp[m-2];
            if(m-2==0 && j==1) sum=1;
            // cout<<sum<<'\n';
            if(a[i]>b[j])
            {
                ans=(ans-sum+mod)%mod;
                // cout<<i<<' '<<j<<' '<<sum<<'\n';
            }
            for(int k=wz+1;k<n;k++)if(b[j]+b[k]<a[i])
            {
                int add=sum*qpow(2,n-1-k)%mod;
                // cout<<i<<' '<<j<<' '<<k<<' '<<add<<'\n';
                ans=(ans-add+mod)%mod;
            }
            if(j<i)
            {
                for(int i=0;i<=m;i++)
                {
                    dp2[i]=0;
                    if(i-1>=0) dp2[i]+=dp[i-1];
                    if(i-2>=0) dp2[i]+=dp[i-2];
                    dp2[i]%=mod;
                }
                if(j==1) dp2[1]=dp2[2]=1;
            }
            else
            {
                for(int i=0;i<=m;i++)
                {
                    dp2[i]=dp[i];
                    if(i-1>=0) dp2[i]+=dp[i-1];
                    dp2[i]%=mod;
                }
                if(j==1) dp2[0]=dp2[1]=1;
            }
            for(int i=0;i<=m;i++) dp[i]=dp2[i];
        }
    }
    printf("%lld\n",ans);
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    yuchu();
    // cout<<C(5,3)<<'\n';
    // return 0;
    int c=read(),T=read();
    while(T--) work();
}
/*
0 1
5 5
48 33 25 24 24

0 1
3 2
1 3 5
*/