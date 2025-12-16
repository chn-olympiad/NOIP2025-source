#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define ld long double
#define ull unsigned long long

const ll N=1e5+5;
const ll mod=998244353;
const ll inf=1e18;

mt19937 rnd(time(NULL));

ll _,n,m;
ll a[N];
ll fac[N],inv[N];
ll lst[N];
map<ll,ll> mp;

ll qpow(ll x,ll y)
{
    ll ret=1;
    while(y)
    {
        if(y&1)
        {
            ret=ret*x%mod;
        }
        x=x*x%mod;
        y>>=1;
    }
    return ret;
}

bool cmp(ll x,ll y)
{
    return x>y;
}

ll calc(ll id)
{
    ll v=a[id];
    ll L=1,R=id,ret=id;
    while(L<=R)
    {
        ll mid=L+R>>1;
        if(a[mid]*2>v)
        {
            ret=mid;
            R=mid-1;
        }
        else
        {
            L=mid+1;
        }
    }
    return ret;
}

void init(ll n=5000)
{
    fac[0]=1;
    for(ll i=1;i<=n;i++)
    {
        fac[i]=fac[i-1]*i%mod;
    }
    inv[n]=qpow(fac[n],mod-2);
    for(ll i=n-1;i>=0;i--)
    {
        inv[i]=inv[i+1]*(i+1)%mod;
    }
}

ll C(ll x,ll y)
{
    if(x<y||x<0||y<0)
    {
        return 0;
    }
    return fac[x]*inv[y]%mod*inv[x-y]%mod;
}

void solve()
{  
    cin>>n>>m;
    mp.clear();
    for(ll i=1;i<=n;i++)
    {
        cin>>a[i];
        mp[a[i]]++;
    }
    sort(a+1,a+n+1);
    ll ans=qpow(2,n);
    for(ll i=1;i<=n;i++)
    {
        lst[i]=calc(i);
        // cerr<<i<<" "<<lst[i]<<"\n";
    }

    for(ll i=n;i>1;i--)
    {
        mp[a[i]]--;
        if(mp[a[i]]!=0)
        {
            continue;
        }
        for(ll j=i-1;j>=lst[i];j--)
        {
            ll v=a[j];
            ll u=a[i]-a[j]-1;
            ll id=upper_bound(a+1,a+lst[i],u)-a-1;
            id=min(id,lst[i]-1);
            // if(lower_bound(a+1,a+n+1,u*2)-a<lst[i])
            // {
            //     continue;
            // }
            ll res=m-2;
            ll tot=i-j-1;
            ll tott=n-i;
            ll ott=id;
            if(tot+tott*2<res)
            {
                continue;
            }
            ll vv=tott;
            if(vv>res)
            {
                continue;
            }
            ll more=res-vv;
            // cerr<<i<<" "<<j<<" "<<tot+tott<<" "<<more<<"\n";
            // cerr<<"test: "<<C(0,0)<<"\n";
            ll cnt=C(tot+tott,more);
            ll ban=lst[i]-1-id;
            cnt=cnt*(qpow(2,n-tot-tott-ban-2)%mod+mod)%mod;
            ans=(ans-cnt+mod)%mod;
        }
    }
    cout<<ans<<"\n";
}


int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    cin>>_>>_;
    init();
    while(_--)
    {
        solve();
    }

    return 0;
}

/*
g++ sale.cpp -o sale
time ./sale
*/
