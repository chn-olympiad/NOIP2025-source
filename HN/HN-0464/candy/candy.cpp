#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5 , inf = 0x3f3f3f3f;
typedef long long ll;
ll a[N][2];
ll n , m;
ll dp[N];
priority_queue< pair<ll , pair<ll , ll> > , vector< pair<ll , pair<ll , ll> > > , greater< pair< ll , pair<ll , ll> > > > q;
int main() {
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    cin >> n >> m;
    for(int i = 1 ; i <= n ; i ++) cin >> a[i][0] >> a[i][1];
    if(m <= 10000) {
        for(int i = 1 ; i <= n ; i ++) {
            int v = a[i][0] + a[i][1];
            for(int j = m ; j >= a[i][0] ; j --) dp[j] = max(dp[j] , dp[j - a[i][0]] + 1);
            for(int j = v ; j <= m ; j ++) dp[j] = max(dp[j] , dp[j - v] + 2);
        }
        cout << dp[m] << '\n';
    } else {
        for(int i = 1 ; i <= n ; i ++) {
            q.push(make_pair(a[i][0] + a[i][0] , make_pair(i , 0)));
            q.push(make_pair(a[i][0] + a[i][1] , make_pair(i , 2)));
        }
        ll ans = 0 , ls = 0;
        while(m > 0) {
            if(q.empty()) break;
            pair<ll , pair<ll , ll> > now = q.top();
            q.pop();
            ll w = now.first , i = now.second.first , j = now.second.second;
            if(j < 2) w >>= 1;
            if(m < w) continue;
            if(j < 2) {
                m -= w;
                ls = w;
                ans ++;
            } else {
                ll v = m / w;
                if((m + ls) / w > v) {
                    m += ls , ans --;
                    v = m / w;
                }
                m -= v * w;
                ans += 2 * v;
            }

        }
        cout << ans << '\n';
    }
    return 0;
}
