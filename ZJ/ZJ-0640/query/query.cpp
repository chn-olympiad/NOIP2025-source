#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = pow(2, 64);
int a[50005];
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n;
    cin >> n;
    for(int i = 1; i <= n; i++)cin >> a[i];
    int _;
    cin >> _;
    while(_--){
        int L, R;
        cin >> L >> R;
        int ans = 0;
        for(int i = 1; i <= n; i++){
            int maxn = LLONG_MIN;
            for(int len = L; len <= R; len++){
                int sum = 0, l = max(1ll, i - len + 1), r = l + len - 1;
                for(int j = l; j <= r; j++)sum += a[j];
                maxn = max(maxn, sum);
                while(r + 1 <= min(n, i + len - 1)){
                    sum -= a[l];
                    l++;
                    r++;
                    sum += a[r];
                    maxn = max(maxn, sum);
                }
            }
            maxn %= mod;
            maxn = (maxn + mod % mod);
            ans ^= (i * maxn % mod);
        }
        cout << ans << "\n";
    }
    return 0;
}