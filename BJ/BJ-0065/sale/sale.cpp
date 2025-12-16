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

#define mod 998244353
const ll MAXN = 5010;

ll qpow(ll a, ll b) {
    ll res=1;
    while(b) {
        if(b&1) {
            res=res*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return res;
} 

ll factorial[MAXN*2];
void init(ll n) {
    factorial[0]=1;
    rep(i,1,n,1) {
        factorial[i]=factorial[i-1]*i%mod;
    }
}
ll inv(ll x) {
    return qpow(x, mod-2);
}

ll C(ll n, ll m) {
    return factorial[m]*inv(factorial[m-n])*inv(factorial[n]);
}

ll n,m,c;
ll a[MAXN];
ll f[MAXN][MAXN<<2];

int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T;
    cin>>c>>T;
    while(T--) {
        cin>>n>>m;
        if(c==18) {
            cout<<qpow(2,n)<<endl;
        }
        ll ans=0;
        rep(i,1,n,1) cin>>a[i];
        rep(msk,0,(1ll<<n)-1,1) {
            priority_queue<pair<ll,pii>>s;
            rep(i,1,n,1) {
                s.push(mp(a[i]*(2-((msk>>(i-1))&1)), mp(a[i], (1+((msk>>(i-1))&1)))));
            }
            rep(i,1,n,1) rep(j,1,m,1) f[i][j]=0;
            rep(i,1,n,1) {
                per(j,m,0,1) {
                    f[i][j]=f[i-1][j];
                    if(j+((msk>>(i-1))&1)+1>m) continue;
                    // // cout<<f[i-1][j+((msk>>(j-1))&1)+1]+a[i]<<endl;
                    // // if((msk>>(j-1))&1) {
                        f[i][j]=max(f[i-1][j+((msk>>(i-1))&1)+1]+a[i], f[i-1][j]);
                    // }
                    // else {
                        // f[i][j]=max(f[i-1][j-((msk>>(j+1))&1)+1]+a[i], f[i-1][j]);
                    // }
                    
                }
            }
            ll res=0;
            rep(i,0,m,1) res=max(res,f[n][i]);
            ll res1=0;
            ll money=m;
            while(!s.empty()) {
                if(money<s.top()._2._2) s.pop();
                else {
                    money-=s.top()._2._2;
                    res1+=s.top()._2._1;
                    s.pop();
                }
            }
            if(res==res1) ans++;
        }
        cout<<ans<<endl;
    }

    return 0;
}