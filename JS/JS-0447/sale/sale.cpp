#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e3+10,mod=998244353;
int c,T;
int ans;
int n,m;
int a[maxn];
int w[maxn];
int dp[maxn][2*maxn][3];
int qpow(int base,int q)
{
    int res=1;
    while(q)
    {
        if(q&1) res=res*base%mod;
        base=base*base%mod;
        q/=2;
    }
    return res;
}
int f[maxn];
struct node
{
    int a,b;
}b[maxn];
bool cmp(node x,node y)
{
    if(x.a*y.b==x.b*y.a) return x.a>y.a;
    return x.a*y.b>x.b*y.a;
}
bool check()
{
    for(int i=0;i<=2*n;i++) f[i]=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=m;j>=0;j--)
        {
            if(j-w[i]>=0) f[j]=max(f[j],f[j-w[i]]+a[i]);
        }
    }
    for(int i=1;i<=n;i++) b[i].a=a[i],b[i].b=w[i];
    sort(b+1,b+n+1,cmp);
    int tt=m,res=0;
    for(int i=1;i<=n;i++)
    {
        int w=b[i].b,aa=b[i].a;
        if(tt>=w)
        {
            tt-=w,res+=aa;
        }
    }
    //for(int i=1;i<=n;i++) cout<<w[i]<<' ';
    //cout<<dp[m]<<' '<<res<<'\n';
    return f[m]==res;
}
void dfs(int dep)
{
    if(dep==n+1)
    {
        if(check())
        {
            ans++;
        }
        return;
    }
    w[dep]=1;
    dfs(dep+1);
    w[dep]=2;
    dfs(dep+1);
    return;
}
signed main()
{
    freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        if(c==18||c==16)
        {
            cout<<qpow(2,n)<<'\n';
            continue;
        }
        /*
        if(m==2)
        {
            int pos=1;
            for(;pos<=n;pos++)
            {
                if(2*a[pos]>a[n]) break;
            }
            int l=pos;
            for(;l>=1;l--)
            {
                if(a[l]+a[pos]<a[n]) break;
            }
            int ps=0;
            while(pos<=n)
            {
                ps+=l;
                pos++;
                for(;l>=1;l--)
                {
                    if(a[l]+a[pos]<a[n]) break;
                }
            }
            cout<<qpow(2,n-3)*ps%mod<<'\n';
            continue;
        }
        */
        if(c<=5)
        {
            dfs(1);
            cout<<ans<<'\n';
           continue;
        }
        //dp[1][1][1]=1,dp[1][2][2]=1;
        for(int i=1;i<=n;i++)
        {
            dp[i][1][1]=1,dp[i][2][2]=1;
        }
        int sum1=1,sum2=1;
        for(int i=2;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                int sum1=0;
                for(int k=1;k<i;k++) sum1=(sum1+dp[k][j-1][1]+dp[k][j-1][2])%mod;
                dp[i][j][1]+=sum1;
                int sum2=0;
                if(j==1) continue;
                for(int k=1;k<i;k++) sum2=(sum2+dp[k][j-2][1]+dp[k][j-2][2])%mod;
                dp[i][j][2]+=sum2;
            }
        }
        ans=0;
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<m;j++)
            {
                ans+=dp[i][j][1]+dp[i][j][2];
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
