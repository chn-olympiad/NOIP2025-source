#include<bits/stdc++.h>
#define ll long long
#define rep(a,b,c,d) for(ll a=(b);a<=(c);a+=(d))
#define per(a,b,c,d) for(ll a=(b);a>=(c);a-=(d))
#define pii pair<ll,ll>
#define mp make_pair
#define pb push_back
#define _1 first
#define _2 second
#define endl '\n'
using namespace std;

const ll MAXN = 100010;

ll a[MAXN], b[MAXN], ab[MAXN], prea[MAXN];
ll n,m;

ll calc(ll r) {
    ll res=upper_bound(prea+1, prea+n+1, r) - prea - 1;
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    rep(i,1,n,1) {
        cin>>a[i]>>b[i];
        ab[i]=a[i]+b[i];
    }
    sort(a+1, a+n+1);
    sort(ab+1, ab+n+1);
    rep(i,1,n,1) prea[i]=prea[i-1]+a[i];
    __int128 l=0, r=1e18;
    __int128 ans=0;
    while(l>=0&&l<=r) {
        __int128 mid=(l+r)>>1;
        if(mid*ab[1]>m) {
            r = mid-1;
            continue;
        }
        __int128 resl, resr;
        __int128 res=mid*2+calc(m-mid*ab[1]);
        if(mid!=0) resl=(mid-1)*2+(calc(m-(mid-1)*ab[1]));
        else resl=res;
        if((mid+1)*ab[1]<=m) resr=(mid+1)*2+(calc(m-(mid+1)*ab[1]));
        else resr=res;
        if(resl<=res&&res<=resr) {
            ans=max(ans, resr);
            l=mid+2;
        }
        else if(resl>=res&&res>=resr) {
            ans=max(ans, resl);
            r=mid-2;
        }
        else {
            ans=max(ans,res);
            break;
        }
    }
    cout<<(ll)ans<<endl;
    return 0;
}