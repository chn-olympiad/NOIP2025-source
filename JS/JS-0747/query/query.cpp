#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int N = 5e4+5;
ll n,a[N];
ll mp[4005][4005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(int i = 1;i <= n;i++) cin >> a[i],a[i] += a[i-1];
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= n;j++) mp[i][j] = -1e18;
    }
    for(int i = 1;i <= n;i++){
        for(int j = i;j <= n;j++){
            for(int k = i;k <= j;k++) mp[k][j-i+1] = max(mp[k][j-i+1],a[j]-a[i-1]);
        }
    }
//    for(int i = 1;i <= n;i++){
//        for(int j = 1;j <= n;j++) cout << mp[i][j] << " ";
//        cout << "\n";
//    }
    int q;cin >> q;
    while(q--){
        int l,r;cin >> l >> r;
        ull ans = 0;
        ll k = -1e18;
        for(int i = 1;i <= n;i++){
            k = -1e18;
            for(int j = l;j <= r;j++) k = max(k,mp[i][j]);
            ans ^= (i*k*1ull);
        }
        cout << ans << "\n";
    }
    return 0;
}
