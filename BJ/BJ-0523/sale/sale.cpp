#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define endl '\n'
const int N=5e3+10,mod=998244353;
int a[N],frac[N],dfrac[N],p[N],dp[N][N];
bool cmp(int x,int y)
{
    return x>y;
}
int ksm(int x,int y)
{
    int res=1;
    while(y)
    {
        if(y&1)res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
void init()
{
    frac[0]=1;
    for(int i=1;i<=5e3;i++)frac[i]=frac[i-1]*i%mod;
    dfrac[5000]=ksm(frac[5000],mod-2);
    for(int i=5e3;i;i--)dfrac[i-1]=dfrac[i]*i%mod;
    p[0]=1;
    for(int i=1;i<=5e3;i++)p[i]=(p[i-1]<<1)%mod;
}
int C(int x,int y)
{
    if(y<0||y>x)return 0;
    return frac[x]*dfrac[y]%mod*dfrac[x-y]%mod;
}
void run()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+n+1,cmp);
    for(int i=0;i<=n;i++)
        for(int j=0;j<=n;j++)
        {
            dp[i][j]=C(i+j,m-2-i);
        }
    int ans=p[n];
    int j=1;
    for(int i=1;i<=n;i++)
    {
        while(j<=n&&a[j]*2>a[i])j++;
        // if(j-1==i)continue;
        // int sum=j-3,cnt=0;
        // for(int k=0;k<=j-i-2;k++)(cnt+=C(i-1,m-2-(sum-k))*C(j-i-2,k))%=mod;
        // int k;
        // for(k=j;k<=n;k++)if(a[k]+a[j-1]<=a[i])break;
        // cnt=cnt*(p[n-k+1]%mod)%mod;
        // cout<<i<<' '<<j<<' '<<k<<' '<<cnt<<endl;
        // ans=(ans-cnt+mod)%mod;
        int l=n;
        for(int k=i+1;k<j;k++)
        {
            if(a[i]==a[k])continue;
            while(l>k&&a[l]+a[k]<a[i])l--;
            ans-=(p[n-l]*dp[i-1][k-i-1])%mod;
            // cout<<i<<' '<<k<<' '<<l<<' '<<(p[n-l]*dp[i-1][k-i-1])%mod<<endl;
            ans=(ans+mod)%mod;
        }
    }
    cout<<ans<<endl;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);
    init();
    int c,t;
    cin>>c>>t;
    while(t--)run();
    return 0;
}
/*
0 1
5 2
314776864 314776864 569094884 254318020 284547442
*/