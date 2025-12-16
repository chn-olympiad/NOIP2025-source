#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<set>
#include<random>
#include<ctime>
#include<cassert>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<ll,ll> pll;
const ll inf=2e18;
const ll mod=998244353;
inline ll read()
{
    ll x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    return x*f;
}
ll n,q;
ll a[50005],s[50005];
ll res[50005],tmp[50005];
ll mx[21][50005],mn[21][50005],lg2[50005];
ll qmax(ll l,ll r)
{
    assert(l<=r);
    ll p=lg2[r-l+1];
    return max(mx[p][l],mx[p][r-(1<<p)+1]);
}
ll qmin(ll l,ll r)
{
    assert(l<=r);
    ll p=lg2[r-l+1];
    return min(mn[p][l],mn[p][r-(1<<p)+1]);
}
void solv(ll l,ll r,ll L,ll R)
{
    if(r-l+1<L)return;
    R=min(R,r-l+1);
    if(l==r)
    {
        res[l]=max(res[l],a[l]);
        return;
    }
    ll mid=(l+r)>>1;
    ll pl=max(l,mid-R+2),pr=min(r,mid+R-1);
    for(int i=l;i<=r;i++)tmp[i]=-inf;
    for(ll i=min(mid,r-L+1);i>=pl;i--)
    {
        tmp[i]=qmax(max(mid+1,i+L-1),min(r,i+R-1))-s[i-1];
    }
    for(int i=pl+1;i<=mid;i++)tmp[i]=max(tmp[i],tmp[i-1]);
    for(int i=pl;i<=mid;i++)res[i]=max(res[i],tmp[i]);
    for(ll i=max(l+L-1,mid+1);i<=pr;i++)
    {
        tmp[i]=s[i]-qmin(max(l-1,i-R),min(mid,i-L));
    }
    for(int i=pr-1;i>mid;i--)tmp[i]=max(tmp[i],tmp[i+1]);
    for(int i=mid+1;i<=pr;i++)res[i]=max(res[i],tmp[i]);
    solv(l,mid,L,R),solv(mid+1,r,L,R);
}
void solve()
{
    n=read();
    for(int i=1;i<=n;i++)a[i]=read(),s[i]=s[i-1]+a[i];
    lg2[0]=-1;
    for(int i=1;i<=n;i++)lg2[i]=lg2[i>>1]+1;
    for(int i=0;i<=n;i++)mx[0][i]=mn[0][i]=s[i];
    for(int j=1;j<=20;j++)
    {
        for(int i=0;i+(1<<j)-1<=n;i++)mx[j][i]=max(mx[j-1][i],mx[j-1][i+(1<<(j-1))]);
        for(int i=0;i+(1<<j)-1<=n;i++)mn[j][i]=min(mn[j-1][i],mn[j-1][i+(1<<(j-1))]);
    }
    q=read();
    while(q--)
    {
        for(int i=1;i<=n;i++)res[i]=-inf;
        ll l=read(),r=read();
        solv(1,n,l,r);
        // for(int i=1;i<=n;i++)cerr<<res[i]<<' ';cerr<<'\n';
        ull ans=0;
        for(ull i=1;i<=n;i++)ans^=(i*res[i]);
        cout<<ans<<'\n';
    }
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    // clock_t start=clock();
    ll c=0,t=1;
    while(t--)solve();
    // clock_t end=clock();
    // cerr<<(end-start)*1.00/CLOCKS_PER_SEC<<'\n';
    return c-c;
}