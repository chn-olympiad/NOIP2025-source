#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fir first
#define sec second
#define pii pair<int, int>
#define all(a) (a).begin(), (a).end()

const int mx = 1e6 + 5;
const int mod = 1e9 + 7;

namespace PTS100{
    int n, m, ans;
    int x[mx], y, pre = LONG_LONG_MAX;

    void solve(){
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> x[i] >> y;
            pre = min(pre, x[i] + y);
        }
        sort(x + 1, x + n + 1);
        int pre1 = 0;
        ans = m / pre * 2;
        for(int i = 1; i <= n; i++){
            pre1 += x[i];
            if(pre1 > m) break;
            ans = max(ans, i + (m - pre1) / pre * 2);
        }
        cout << ans << '\n';
        // for(int i = 1; i <= n && m > 0; i += 2){
        //     if(x[i] > m) break;
        //     if(x[i] + x[i + 1] < pre && x[i] + x[i + 1] <= m){
        //         m -= x[i];
        //         m -= x[i + 1];
        //         ans += 2;
        //     }else{
        //         break;
        //     }
        // }
        // int m1 = m % pre, m2 = 0;
        // for(int i = ans - 1; i + 2 <= n; ){
        //     cerr << m1 << ' ' << m2 << '+' << x[i + 2] << '=' << m2 + x[i + 2] << '\n';
        //     if(m2 + x[i + 2] <= m1){
        //         m -= m2;
        //         m -= x[i + 2];
        //         cerr << 111111 << '\n';
        //         ans += 1;
        //     }
        //     i += 2;
        //     m2 += x[i] + x[i + 1];
        //     m1 += pre;
        // }
        // ans += m / pre * 2;
        // cout << ans << '\n';
        // cerr << pre << ' ' << m << ' ' << m / pre << ' ' << m % pre << '\n';
    }
}

void solve(){
    PTS100::solve();
}

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int T = 1; // cin >> T;
    while(T--) solve();
    return 0;
}