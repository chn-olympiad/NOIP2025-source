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

#define mod (__int128)1<<64

ll n;
ll a[1010];
pii prem[1010][1010], sufm[1010][1010];
ll pre[1010], suf[1010];

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n;
    rep(i,1,n,1) {
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    per(i,n,1,1) {
        suf[i]=suf[i+1]+a[i];
    }
    rep(i,1,n,1) {
        prem[i][i]={0,i};
        rep(j,i+1,n,1) {
            if(prem[i][j-1]._1+pre[j]-pre[prem[i][j-1]._2]>prem[i][j-1]._1) {
                prem[i][j]={prem[i][j-1]._1+pre[j]-pre[prem[i][j-1]._2], j};
            }
        }

    }
    per(i,n,1,1) {
        sufm[i][i]={0, i};
        per(j,i-1,1,1) {
            if(sufm[i][j+1]._1+suf[j]-suf[sufm[i][j+1]._2]>sufm[i][j+1]._1) {
                sufm[i][j]={sufm[i][j+1]._1+suf[j]-suf[sufm[i][j+1]._2], j};
            }
        }
    }
    int q;
    cin>>q;
    while(q--) {
        ll l,r;
        cin>>l>>r;
        __int128 ans=0;
        rep(i,1,n,1) {
            cout<<i<<" "<<prem[i][r]._1<<" "<<sufm[i][l]._1<<endl;
            ans^=((__int128)(a[i]+prem[i][r]._1+sufm[i][l]._1)%mod*i%mod);
        }
        cout<<(unsigned long long)ans<<endl;
    }
    return 0;
}