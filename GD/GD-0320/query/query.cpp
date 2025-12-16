#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define _ 8005
ll n,a[_],q;
void solve() {
    cin>>n;
    for(ll i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    while(q--) {
        ll L,R;
        cin>>L>>R;
        ull ans=0;
        for(ll i=1;i<=n;i++) {
            ll s=LONG_LONG_MIN;
            for(ll len=L;len<=R;len++) {
                for(ll l=max(1ll,i-len+1);l<=i;l++) {
                    ll r=l+len-1;
                    if(r>n) break;
                    ll sum=0;
                    for(ll j=l;j<=r;j++) sum+=a[j];
                    s=max(s,sum);
                }
            }
            // cout<<s<<endl;
            ans^=s*i;
        }
        cout<<ans<<'\n';
    }
}
int main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);solve();
    return 0;
}
/*
it's rainy
*/