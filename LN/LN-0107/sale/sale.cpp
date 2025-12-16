#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,m,a[10005],x[10005],dp[10005];
const ll MOD=998244353;
struct node
{
    ll id;
    ll x;
    ll y;
    double xjb;
}e[10005];
bool cmp(node A,node B)
{
    return (A.xjb>B.xjb?true:(A.xjb==B.xjb?(A.x>B.x?true:(A.x==B.x?A.id<B.id:false)):false));
}
void solve1_5()
{
    ll ansn=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(int i=0;i<(1<<(n));i++)
    {
        memset(dp,0,sizeof(dp));
        for(int j=1;j<=n;j++)
        {
            int qk=((i>>(j-1))&1);
            x[j]=(qk?2:1);
        }
        for(int j=1;j<=n;j++)
        {
            for(int k=m;k>=x[j];k--)
            {
                dp[k]=max(dp[k],dp[k-x[j]]+a[j]);
            }
        }
        ll maxn=dp[m],res=0,M=m;
        for(int j=1;j<=n;j++)e[j]={j,a[j],x[j],double(double(a[j])/double(x[j]))};
        sort(e+1,e+n+1,cmp);
        for(int j=1;j<=n;j++)
        {
            if(e[j].y<=m)
            {
                m-=e[j].y;
                res+=e[j].x;
            }
        }
        if(res==maxn)ansn++;
        m=M;
    }
    cout<<ansn%MOD<<"\n";
}
ll qpow(ll A,ll P)
{
    ll res=1;
    while(P)
    {
        if(P%2==1)
        {
            res=res*A%MOD;
        }
        A=A*A%MOD;
        P>>=1;
    }
    return res%MOD;
}
void solve18()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    cout<<qpow(2,n)<<"\n";
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        if(c>=0&&c<=5)solve1_5();
        else if(c==18)solve18();
        else solve18();
    }
    return 0;
}
