#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=998244353;
ll n,m,b[2]={1,2},v[5010],p[5010],maxtmp=-1,ans=0,dp[5010];
map<int,int>mp;
double c[5010];
struct product
{
    int preval,id;
    double xjb;
}a[5010];
ll qpow(ll a,ll b,ll mod)
{
    ll res=1;
    while(b)
    {
        if (b&1==1)
            res=res*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return res;
}
bool cmp1(int xm,int xn)
{
    return xm>xn;
}
bool cmp2(product xm,product xn)
{
    if (xm.xjb==xn.xjb)
        return xm.preval>xn.preval;
    return xm.xjb>xn.xjb;
}
void dfs(int x)
{
    if (x==n+1)
    {
        memset(dp,0,sizeof(dp));
        //cout<<1;
        int sum=0,cnt=0,tmpm=m;
        for (int i=1;i<=n;i++)
        {
            a[i].preval=p[i];
            a[i].id=i;
        }
        for (int i=1;i<=n;i++)
        {
            sum+=v[i];
            a[i].xjb=1.0*a[i].preval/v[i];
            //cout<<a[i].xjb<<' ';
        }
        stable_sort(a+1,a+n+1,cmp2);
        for (int i=1;i<=n;i++)
        {
            if (tmpm-v[a[i].id]>=0)
            {
                tmpm=tmpm-v[a[i].id];
                cnt+=p[a[i].id];
            }
        }
        for (int i=1;i<=n;i++)
        {
            for (int j=m;j>=v[i];j--)
                dp[j]=max(dp[j],dp[j-v[i]]+p[i]);
        }

        if (cnt==dp[m])
            ans++;
        return;
    }
    for (int i=0;i<=1;i++)
    {
        v[x]=b[i];
        dfs(x+1);
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        ans=0;
        cin>>n>>m;
        for (int i=1;i<=n;i++)
        {
            cin>>p[i];
        }
        if (n<=1000)
        {
            dfs(1);
            cout<<ans<<'\n';
        }
        else
        {
            cout<<qpow(2,n,MOD)<<'\n';
        }
    }
    return 0;
}
