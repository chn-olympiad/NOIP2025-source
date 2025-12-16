#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e4+5;
ll dp[N];
ll n,m;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i=1; i<=n; i++) {
        ll x,y;
        cin >> x;
        for(int i=m;i>=x;i--) {
            dp[i]=max(dp[i],dp[i-x]+1);
        }
        cin >> y;
        for(int i=x+y; i<=m; i++) {
            dp[i]=max(dp[i],dp[i-x-y]+2);
        }
    }
    cout << dp[m];
    return 0;
}
