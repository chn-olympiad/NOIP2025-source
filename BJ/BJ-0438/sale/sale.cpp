#include<bits/stdc++.h>
using namespace std;
struct node
{
    int a,w;
};
const int N=5005;
const long long P=998244353;
int c,t,n,m,a[N],w[N],ans;
long long dp[N];
node ss[N];
bool tot1;
long long qpow(int x)
{
    if(!x)
    {
        return 1;
    }
    long long back=1,w=qpow(x>>1);
    if(x&1)
    {
        back=2;
    }
    return back*w%P*w%P;
}
bool cmp(node x,node y)
{
    double d1=1.0*x.a/x.w,d2=1.0*y.a/y.w;
    if(d1==d2)
    {
        return x.a>y.a;
    }
    return d1>d2;
}
void check()
{
    for(int i=1;i<=n;i++)
    {
        ss[i].a=a[i];
        ss[i].w=w[i];
    }
    sort(ss+1,ss+n+1,cmp);
    int ab=m;
    long long now=0,maxx=0;
    for(int i=1;i<=n;i++)
    {
        if(ab>=ss[i].w)
        {
            now+=ss[i].a;
            ab-=ss[i].w;
        }
    }
    for(int i=1;i<=m;i++)
    {
        dp[i]=LONG_LONG_MIN;
    }
    dp[0]=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=m;j>=ss[i].w;j--)
        {
            dp[j]=max(dp[j],dp[j-ss[i].w]+ss[i].a);
        }
    }
    for(int i=1;i<=m;i++)
    {
        maxx=max(maxx,dp[i]);
    }
    if(now==maxx)
    {
        ans++;
    }
    return;
}
void dfs(int x)
{
    if(x>n)
    {
        check();
        return;
    }
    w[x]=1;
    dfs(x+1);
    w[x]=2;
    dfs(x+1);
    return;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        tot1=1;
        ans=0;
        cin>>a[1];
        for(int i=2;i<=n;i++)
        {
            cin>>a[i];
            if(a[i]!=a[i-1])
            {
                tot1=0;
            }
        }
        if(tot1||m==2*n-1)
        {
            cout<<qpow(n)<<endl;
        }
        else if(m==2*n-2)
        {
            ans=qpow(n);
            int w1=INT_MAX,w2=INT_MAX;
            for(int i=1;i<=n;i++)
            {
                if(a[i]<=w1)
                {
                    w2=w1;
                    w1=a[i];
                }
                else if(a[i]<w2)
                {
                    w2=a[i];
                }
            }
            if(w1!=w2&&w1>w2/2)
            {
                ans--;
            }
            if(ans<0)
            {
                ans+=P;
            }
            cout<<ans<<endl;
        }
        else
        {
            dfs(1);
            cout<<ans<<endl;
        }
    }
    return 0;
}