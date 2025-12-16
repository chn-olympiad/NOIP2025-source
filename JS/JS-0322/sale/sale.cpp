#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5005,M=N*2,mod=998244353;
ll n,i,j,k,ans=0,m,C,T;
ll a[N],w[N],po[N];
struct xx
{
    double c;
    ll a,id;
}b[N];
bool cmp(xx aa,xx bb)
{
    return aa.c>bb.c||aa.c==bb.c&&aa.a>bb.a||aa.c==bb.c&&aa.a==bb.a&&aa.id<bb.id;
}
void dfs(ll x)
{
    if(x>n)
    {
        for(ll i=1;i<=n;i++)
        {
            b[i]={a[i]/w[i],a[i],i};
        }
        sort(b+1,b+n+1,cmp);
        ll cnt=m,p=0,res=0;
        for(ll i=1;i<=n;i++)
        {
            if(cnt>=w[b[i].id])
            {
                p+=b[i].a;cnt-=w[b[i].id];
            }
        }
        ll f[25]={0};
        for(ll i=1;i<=n;i++)
                for(ll j=m;j>=w[i];j--)
                {
                    f[j]=max(f[j-w[i]]+a[i],f[j]);
                }
        if(f[m]==p)ans++;
        return;
    }
    w[x]=1;dfs(x+1);
    w[x]=2;dfs(x+1);
}
int main()
{
    std::ios::sync_with_stdio(false);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>T;
    po[0]=1;
    for(i=1;i<=5000;i++)po[i]=(po[i-1]*2)%mod;
    while(T--)
    {
        cin>>n>>m;
        ans=0;bool ok=0;
        for(i=1;i<=n;i++)
        {
            cin>>a[i];
            if(a[i]!=a[i-1]&&i>1)ok=1;
        }
        if(ok==0)
        {
            cout<<po[n]<<endl;
            continue;
        }
        if(n>=40&&m==2)
        {
            cout<<po[n-1]<<endl;
            continue;
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
/*
0 4
4 1
5 4 3 1
4 2
5 4 3 1
4 3
5 4 3 1
4 4
5 4 3 1

16 17 18 19 20

 if(j<1)
                {
                    f[i][j][1][1][0]=f[i-1][j][1][1][0];f[i][j][1][2][0]=f[i-1][j][1][2][0];
                    f[i][j][1][1][1]=f[i-1][j][1][1][1];f[i][j][1][2][1]=f[i-1][j][1][2][1];
                }
struct xx
{
    double c;
    ll a,id;
}b[N];
bool cmp(xx aa,xx bb)
{
    return aa.c>bb.c||aa.c==bb.c&&aa.a>bb.a||aa.c==bb.c&&aa.a==bb.a&&aa.id<bb.id;
}
void dfs(ll x)
{
    if(x>n)
    {
        for(ll i=1;i<=n;i++)
        {
            b[i]={a[i]/w[i],a[i],i};
        }
        sort(b+1,b+n+1,cmp);
        ll cnt=m,p=0;
        for(ll i=1;i<=n;i++)
        {
            if(cnt>=w[b[i].id])
            {
                p+=b[i].a;cnt-=w[b[i].id];

            }
        }
        return;
    }
    w[x]=1;dfs(x+1);
    w[x]=2;dfs(x+1);
}
*/
