#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+10;
const int MOD = int(pow(2, 64));
int a[N];
signed main(){
    freopen("query4.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n;
    cin >> n;
    for(int i=1; i<=n; i++){
        cin >> a[i];
    }
    int q;
    cin >> q;
    for(int i=1; i<=q; i++){
        int ans=a[1];
        for(int i=2; i<=n; i++){
            ans ^= i*a[i]%MOD;
        }
    cout << ans;
    }
    return 0;
}