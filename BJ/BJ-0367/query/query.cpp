#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;

ull mod=1;
ll n,q;
ll a[50005],sum[50005],ans[200005],laz[200005];

void pushup(ll p)
{
    ans[p]=max(ans[p<<1],ans[p<<1|1]);
    return;
}

void pushdown(ll p,ll s,ll t)
{
    if(laz[p]>-9e18)
    {
        laz[p<<1]=max(laz[p],laz[p<<1]);
        laz[p<<1|1]=max(laz[p],laz[p<<1|1]);
        ans[p<<1]=max(ans[p<<1],laz[p]);
        ans[p<<1|1]=max(ans[p<<1|1],laz[p]);
        laz[p]=-9e18;
    }
    return;
}

void build(ll l,ll r,ll p)
{
    laz[p]=ans[p]=-9e18;
    if(l==r) return;
    ll mid=l+r>>1;
    build(l,mid,p<<1);
    build(mid+1,r,p<<1|1);
    pushup(p);
    return;
}

void chg(ll l,ll r,ll s,ll t,ll p,ll z)
{
    if(l<=s&&t<=r)
    {
        ans[p]=max(ans[p],z);
        laz[p]=max(laz[p],z);
        return;
    }
    pushdown(p,s,t);
    ll mid=s+t>>1;
    if(l<=mid) chg(l,r,s,mid,p<<1,z);
    if(mid<r) chg(l,r,mid+1,t,p<<1|1,z);
    pushup(p);
    return;
}

ll getans(ll x,ll s,ll t,ll p)
{
    if(x<=s&&t<=x)
    {
        return ans[p];
    }
    pushdown(p,s,t);
    ll mid=s+t>>1;
    if(x<=mid) return getans(x,s,mid,p<<1);
    if(mid<x) return getans(x,mid+1,t,p<<1|1);
}

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    cin>>q;
    while(q--)
    {
        build(1,n,1);
        ll l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++)
        {

            for(int len=l;len<=r;len++)
            {
                ll j=i+len-1;
                if(j>n) break;
                //cout<<i<<"|"<<j<<endl;
                chg(i,j,1,n,1,sum[j]-sum[i-1]);
            }
        }
        //cout<<"***\n";
        ll res=0;
        for(ll i=1;i<=n;i++)
        {
            //cout<<i<<" "<<getans(i,1,n,1)<<" "<<mod<<'\n';
            res^=((i*getans(i,1,n,1)));
        }
        if(res<0) cout<<(ull)(res+(1ull<<64))<<'\n';
        else cout<<res<<'\n';
    }
    return 0;
}

