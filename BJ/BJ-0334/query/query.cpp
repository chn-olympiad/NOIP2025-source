#include<bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
#define fi first
#define se second
#define ls (i << 1)
#define rs (i << 1 | 1)
using namespace std;

const int N = 5e4 + 5;
int n, q;
ll a[N], s[N], ans[N];
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; ++i){
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    unsigned ll mod = 1;
    for (int i = 1; i <= 63; ++i){
        mod *= 2;
    }
    cin >> q;
    while(q--){
        int x, y;
        cin >> x >> y;
        for (int i = 1; i <= n; ++i){
            ans[i] = 0;
        }
        for (int l = 1; l <= n; ++l){
            for (int len = x; len <= y && l + len - 1 <= n; ++len){
                int r = l + len - 1;
                for (int i = l; i <= r; ++i){
                    ans[i] = max(ans[i], s[r] - s[l - 1]);
                }
            }
        }
        ll res = 0;
        for (ll i = 1; i <= n; ++i){
            res ^= (i * ans[i] + mod) % mod;
        }
        cout << res << '\n';
    }
    return 0;
}
