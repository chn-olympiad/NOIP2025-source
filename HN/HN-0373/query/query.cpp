#include<bits/stdc++.h>
#define int long long

using namespace std;

const int MAXX = 5e4 + 5;

int n, a[MAXX], maxs[MAXX], sum[MAXX], maxn[MAXX], num[MAXX], q, l, r, ans;

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("query1.in", "r", stdin);
    //freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i], maxs[i] = max(maxs[i - 1], sum[i]);
    for(int i = n; i >= 1; i--) num[i] = num[i + 1] + a[i], maxn[i] = max(maxn[i + 1], num[i]);
    cin >> q;
    while(q--){
        cin >> l >> r;
        ans = 0;
        for(int i = 1; i <= n; i++){
            int maxx = LLONG_MIN;
            for(int j = i; j >= i - r + 1 && j >= 1; j--){
                    cout << j << " " << j + l - 1 << " " << j + r  - 1 << '\n';
                if(n - j + 1 < l) continue;
                maxx = max(maxx, sum[j + l - 1] - sum[j - 1] + max(maxs[min(n, j + r - 1)] - sum[j + l - 1], 0ll));
            }
            cout << 114514 << " " << maxx << '\n';
            ans = ans ^ maxx;
        }
        cout << ans << '\n';
    }
    return 0;
}
