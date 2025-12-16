#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int n, q, l, r, a[100005], d[100005], lg[100005], st[100005][0];
long long ans[100005];
int get(int x, int y){
    int llg = lg[y - x + 1];
    return max(st[x][llg], st[y - (1 << llg) + 1][llg]);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        d[i] = d[i - 1] + a[i];
    }
    cin >> q;
    while(q--){
        cin >> l >> r;
        unsigned long long sum = 0;
        for(int i = 1; i <= n; i++){
            ans[i] = -1e9;
            for(int j = 1; j <= i; j++){
                for(int k = i; k <= n; k++){
                    if(l <= k - j + 1 && k - j + 1 <= r){
                        ans[i] = max(ans[i], d[k] - d[j - 1]);
                    }
                }
            }
            ans[i] *= i;
            unsigned long long x = ans[i];
            if(x < 0){
                x += (1 << 64);
            }
            sum = sum ^ (unsigned long long)ans[i];
        }
        cout << sum << "\n";
    }
    return 0;
}
//!noip@Nov29,2025:dream
