#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[50005],dp[50005];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    //cout << n << " ";
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        //cout << a[i] << " ";
    }
    for(int i = 1;i <= n;i++){
        dp[i] = dp[i - 1] + a[i];
    }
    int q;
    cin >> q;
    //cout << q << " ";
    while(q--){
        int l,r;
        cin >> l >> r;
        unsigned long long cnt = 0;
        for(int i = 1;i <= n;i++){
            int ans = -1e16;
            for(int j = l;j <= i;j++){
                for(int k = i;k <= r;k++){
                    ans = max(ans,dp[k] - dp[j - 1]);
                    //if(i == 3)cout << dp[k] - dp[j - 1] << " ";
                }
            }
            //cout << ans << " ";
            cnt ^= i * ans;
        }
        cout << cnt << '\n';
    }





    return 0;
}