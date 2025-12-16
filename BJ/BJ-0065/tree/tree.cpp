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

ll n,m;

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T;
    cin>>T;
    while(T--) {
        cin>>n>>m;
        rep(i,2,n,1) {
            ll x;
            cin>>x;
        }
        cout<<n-1<<endl;
    }

    return 0;
}