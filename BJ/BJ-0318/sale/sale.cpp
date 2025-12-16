#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e4+3;
const ll M = 998244353;
ll maxval;
ll n,m,a[N];
ll w[N],v[N],dp[N];

inline void findmax() //finding the maximum value.
{
    memset(dp,0,sizeof(dp));
    maxval = 0;
    for(ll i = 1;i<=n;i++)
    {
        for(ll j = m;j>=w[i];j--)
        {
            dp[j] = max(dp[j],dp[j-w[i]] + a[i]);
        }
    }
    for(ll i = 0;i<=m;i++)
    {
        maxval = max(maxval,dp[i]);
    }
    //cout<<"MAXVAL: "<<maxval<<endl;
    return;
}

struct node
{
    long double v;
    ll no,realv,nw;
}b[N];
bool cmp(node x, node y)
{
    if(x.v!=y.v) return x.v>y.v;
    else
    {
        if(x.realv!=y.realv)
        {
            return x.realv>y.realv;
        }
        else return x.no<y.no;
    }
}

inline bool strat()
{
    ll realans = 0;
    for(ll i = 1;i<=n;i++)
    {
        b[i].no = i;
        b[i].realv = a[i];
        b[i].nw = w[i];
        b[i].v = 1.0*a[i]/1.0*w[i];
        //cout<<b[i].v<<' ';
    }
    //cout<<endl;
    ll curm = m;
    //cout<<"Starting sort of b"<<endl;
    sort(b+1,b+1+n,cmp);
    ll j = 1;
    //cout<<"Starting Strategy of R"<<endl;
    while(j<=n)
    {
        curm-=b[j].nw;
        if(curm<0) break;
        realans += b[j].realv;
        j++;
    }
    //cout<<"Your Value "<<realans<<endl;
    //cout<<"Checking answer valid?"<<endl;
    if(realans!=maxval)
    {
        return 0;
    }
    return 1;
}
ll ans = 0;
void dfs(ll p)
{
    if(p==n+1)
    {
        //for(int i = 1;i<=n;i++)
        //{
        //    cout<<w[i]<<" ";
        //}
        //cout<<endl;
        //cout<<"Running Findmax()..."<<endl;
        findmax();
        //cout<<"Running strat()..."<<endl;
        if(strat())
        {
            //cout<<"ABOVE IS VALID"<<endl;
            ans = (ans + 1)% M;
        }
        //cout<<"ABOVE IS INVALID"<<endl;
        return;
    }
    else
    {
        w[p] = 1;
        dfs(p+1);
        w[p] = 2;
        dfs(p+1);
    }
    return;
}
inline void pre()
{
    memset(dp,0,sizeof(dp));
    memset(w,0,sizeof(w));
    memset(a,0,sizeof(a));
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    ll Fc,T;
    cin>>Fc>>T;
    while(T--)
    {
        pre();
        ans = 0;
        cin>>n>>m;
        //cout<<"Running cin>>a[i]..."<<endl;
        for(ll i = 1;i<=n;i++)
        {
            cin>>a[i];
        }
        //cout<<"Starting Dfs"<<endl;
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
