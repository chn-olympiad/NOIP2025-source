#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5010;
ll q,n,a[N],ans[N],sum[N];

ll ss(ll l, ll r){
    return (sum[r]-sum[l-1]);
}

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(ll i = 1; i <= n; i++) {
        cin >> a[i];
        sum[i]=sum[i-1]+a[i];
    }
    ll mod=pow(2,64);
    cin >> q;
    while(q--){
        ll l,r;
        cin >> l >> r;
        for(ll i = 1; i <= n; i++) {
            ans[i]=-1*(0x3f3f3f3f3f3f);
            for(ll k = l; k <= r; k++) {
                for(ll j=max(i-k+1,1LL);j+k-1<=n&&j<=i;j++) {
                    ans[i]=max(ans[i],ss(j,j+k-1));
                }
            }
        }
        ll anss=0,cnt=0;
        for(ll i = 1; i <= n; i++) {
            if(ans[i]<0){

                    cnt++;
            }
            anss=anss^((ans[i]%mod*i)%mod);
        }
        if(cnt%2==1){
            cout << (anss)+(18446744073709551616)<<endl;
        }else cout << anss << endl;

    }
    return 0;
}
