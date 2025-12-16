#define F(a,b,c) for(ll a=b;a<=ll(c);a++)
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll N=11111,mod=1000000007;
ll n,q,a[N],sum[N];

int main() {
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    F(i,1,n)cin>>a[i];
    F(i,1,n) sum[i]=sum[i-1]+a[i];
    cin>>q;
    F(i,1,q){
        ll l,r;
        unsigned long long ans=0;
        cin>>l>>r;
        F(t,1,n){
            ll maxx=-10008909009009;
            F(p,max(t-r+1,1ll),t){
                F(q,max(p+l-1,t),min(p+r-1,n)){
                    maxx=max(maxx,sum[q]-sum[p-1]);
                }
            }
            ans^=(unsigned long long)maxx*(unsigned long long)t;
        }
        cout<<ans<<endl;
    }
}
