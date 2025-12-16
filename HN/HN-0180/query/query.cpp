#include <bits/stdc++.h>

#define multicase() int t;cin>>t;while(t--)
using namespace std;
using ll = long long;
using pii = pair<ll,ll>;

const ll kMaxN = 1e4 + 7;
const ll inf = 0x3f3f3f3f3f3f3f3f;

ll sum[kMaxN];

ll n , m ;
ll ans[kMaxN];
ll a[kMaxN];

void cA(){
    unsigned long long ans = 0;
    for(int i = 1 ; i <= n ; i++){
        ans ^= i * a[i];
    }
    cout<<ans<<"\n";
}

void solve(){
    ll l , r;
    cin>>l>>r;
    unsigned long long ans = 0;
    for(int i = 1 ; i <= n ; i++){
        ll maxn = -inf;
        for(int j = 1 ; j <= n ; j++){
            ll L = min(i , j) , R = max(i , j);
            if(l <= (R - L + 1) && (R - L + 1) <= r){
                // if(i == 3) cout<<j<<" - ";
                maxn = max(maxn , sum[R] - sum[L - 1]);
            }
        }
        cout<<maxn<<" ";
        ans ^= (i * maxn);
    }
    cout<<ans;
}

int main(){
    freopen("query.in" , "r" , stdin);
    freopen("query.out" , "w" , stdout);
    cin>>n;
    for(int i = 1 ; i <= n ; i++){
        cin>>a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    multicase(){
        solve();
        cout<<"\n";
    }
    return 0;
}

// 大个 n^2 的暴力就走 10:40
// 666，暴力写挂了 10:50
