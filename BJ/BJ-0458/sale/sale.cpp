#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long n,m;
struct node
{
    long long a,w;
}s[5010];
long long a[5010];
long long f[5010],nf[5010],ans;
long long qpow(long long x,long long y)
{
    long long cnt=1;
    while(y)
    {
        if(y&1)
        {
            cnt=cnt*x%mod;
        }
        x=x*x%mod;
        y/=2;
    }
    return cnt;
}
long long C(long long x,long long y)
{
    long long cnt=f[x]*nf[y]%mod*nf[x-y]%mod;
    return cnt;
}
bool cmp(node x,node y)
{
    if(x.a*y.w!=y.a*x.w)return x.a*y.w>y.a*x.w;
    else return x.a>y.a;
}
long long w[5010],dp[5010];
//long long tiaoshi[30],cnt1;
void dfs(long long u)
{
    if(u==n)
    {
        memset(dp,0,sizeof(dp));
        long long cnt=m,sum=0;
        //cnt1=0;
        for(long long i=1;i<=n;i++)
        {
            //cout<<w[i]<<' ';
            //if(w[i]==1) cnt1++;
            s[i].a=a[i];
            s[i].w=w[i];
            for(long long j=m;j>=w[i];j--)
            {
                dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
            }
        }
        //cout<<endl;
        sort(s+1,s+n+1,cmp);
        for(long long i=1;i<=n;i++)
        {
            if(cnt>=s[i].w)
            {
                cnt-=s[i].w;
                sum+=s[i].a;
            }
        }
        //cout<<sum<<' '<<dp[m]<<endl;
        //if(sum>dp[m]) cout<<"?"<<endl;
        if(sum==dp[m])
        {
            //tiaoshi[cnt1]++;
            //cout<<"YES\n";
            ans++;
        }
        return ;
    }
    w[u+1]=1;
    dfs(u+1);
    w[u+1]=2;
    dfs(u+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    nf[0]=f[0]=1;
    for(long long i=1;i<=5000;i++)
    {
        f[i]=f[i-1]*i%mod;
    }
    nf[5000]=qpow(f[5000],mod-2);
    for(long long i=4999;i>=1;i--)
    {
        nf[i]=nf[i+1]*(i+1ll)%mod;
    }
    while(t--)
    {
        cin>>n>>m;
        ans=0;
        for(long long i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(c<=5)
        {
            dfs(0);
            cout<<ans<<endl;
            //for(long long i=0;i<=n;i++)
            //{
            //    cout<<tiaoshi[i]<<' ';
            //}
            //cout<<endl;
            continue;
        }
        if(c==18)
        {
            cout<<qpow(2,n)<<endl;
            continue;
        }
        if(c==10||c==11||c==12||c==19||c==20)
        {
            ans=0;
            for(long long x=0;x<=n;x++)
            {
                if(m%2==x%2||x==n)
                {
                    ans=ans+C(n,x);
                    //cout<<C(n,x)<<' ';
                    ans=ans%mod;
                }
                else
                {
                    if(m>x)
                    {
                        long long y=x+(m-x)/2;
                        ans=ans+C(min(y,n),x);
                        //cout<<C(min(y,n),x)<<' ';
                        ans=ans%mod;
                    }
                    else
                    {
                        ans=ans+C(n,x);
                        ans=ans%mod;
                    }
                }
                ans=ans%mod;
            }
            cout<<ans<<endl;
            continue;
        }
    }
    return 0;
}
