#include <bits/stdc++.h>
#define ll int
#define ull unsigned long long
#define pll pair<ll,ll>
#define fs first
#define sc second
#define all(v) v.begin(),v.end()
#define pb push_back
#define ppb pop_back
using namespace std;
const ll N=5e4+5,inf=1e9;
ll n,L,R,top,s[N],lg[N],st[N],pre[N],suf[N],mx[20][N];
ll qmax(ll l,ll r)
{
    if(l>r) assert(0);
    ll k=lg[r-l+1];
    return max(mx[k][l],mx[k][r-(1<<k)+1]);
}
struct node{ll mx;}t[N<<2];
void build(ll p,ll l,ll r)
{
    t[p].mx=-inf;
    if(l==r) return;
    ll mid=l+r>>1;
    build(p<<1,l,mid);
    build(p<<1|1,mid+1,r);
}
void upd(ll p,ll l,ll r,ll ql,ll qr,ll k)
{
    if(ql>qr) return;
    if(l>=ql&&r<=qr)
        return void(t[p].mx=max(t[p].mx,k));
    ll mid=l+r>>1;
    if(ql<=mid) upd(p<<1,l,mid,ql,qr,k);
    if(mid<qr) upd(p<<1|1,mid+1,r,ql,qr,k);
}
ll val(ll p,ll l,ll r,ll x)
{
    if(l==r) return t[p].mx;
    ll mid=l+r>>1;
    return max((x<=mid?val(p<<1,l,mid,x):val(p<<1|1,mid+1,r,x)),t[p].mx);
}
ll hh,tt,q[N],ans[N];
ll F(ll x){return s[x]-s[x-L];}
void solveAB()
{
    for(ll i=1;i<=n;i++)
        ans[i]=-inf;
    for(;L<=R;L++)
    {
        hh=1,tt=0;
        for(ll i=1;i<=n;i++)
        {
            if(i+L-1<=n)
            {
                while(hh<=tt&&F(q[tt])<=F(i+L-1)) tt--;
                q[++tt]=i+L-1;
            }
            while(hh<=tt&&q[hh]<i) hh++;
            ans[i]=max(ans[i],F(q[hh]));
        }
    }
    ull sum=0;
    for(ll i=1;i<=n;i++)
        sum^=1ull*i*ans[i];
    cout<<sum<<'\n';
}
void solve()
{
    cin>>L>>R;
    if(L==R||R<=32)
        return solveAB();
    build(1,1,n);
    for(ll i=1;i<=n;i++)
    {
        if(i+L-1<=n) for(ll j=min(i+R-1,n);j>=i+L-1;j=pre[j])
            upd(1,1,n,i,j,s[j]-s[i-1]);
        if(i-L+1>=1) for(ll j=max(i-R+1,1);j<=i-L+1;j=suf[j-1]+1)
            upd(1,1,n,j,i,s[i]-s[j-1]);
    }
    ull sum=0;
    for(ll i=1;i<=n;i++)
        sum^=1ull*i*val(1,1,n,i);
    cout<<sum<<'\n';
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n;
    for(ll i=1;i<=n;i++)
    {
        lg[i]=i==1?0:lg[i>>1]+1;
        cin>>s[i],s[i]+=s[i-1];
        while(top&&s[st[top]]<=s[i]) top--;
        pre[i]=st[top],st[++top]=i;
    }
    s[st[top=1]=n+1]=-inf;
    for(ll i=n;i>=0;i--)
    {
        while(top&&s[st[top]]>=s[i]) top--;
        suf[i]=st[top],st[++top]=i;
    }
    ll T;cin>>T;
    while(T--) solve();
    return 0;
}
//!noip@Nov29,2025:dream