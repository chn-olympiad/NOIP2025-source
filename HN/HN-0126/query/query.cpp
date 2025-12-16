#include<bits/stdc++.h>
#define int long long
#define ll unsigned long long
using namespace std;

const int N = 1e5 + 5;
const int inf = 1e18;

int n , a[N] , q , s[N] , f[N][20] , lg[N];

int query(int l , int r){
    if(l <= 0) l = 0;
    if(r < 0 || r < l) return inf;
    int k = lg[r - l + 1];
    return min(f[l][k] , f[r - (1 << k) + 1][k]);
}

ll solve(int l , int r){
    int cnt = 0;
    ll res = 0;

    for(int i = 1 ; i <= n ; i ++){
        cnt = -inf;
        for(int y = i ; y <= n ; y ++){
            int u = y + 1 - r , v = y + 1 - l;
            if(u < 1) u = 1;
            if(v > i) v = i;
            if(v < u) continue;
            cnt = max(cnt , s[y] - query(u - 1 , v - 1));
        }
        ll tmp = cnt * i;
        res = (res ^ tmp);
    }
    return res;
}

signed main(){
    // T4
    freopen("query.in" , "r" , stdin);
    freopen("query.out" , "w" , stdout);

    cin >> n;

    lg[0] = -1;
    for(int i = 1 ; i <= n ; i ++){
        cin >> a[i];

        s[i] = s[i - 1] + a[i];
        f[i][0] = s[i];
        lg[i] = lg[i >> 1] + 1;
    }
    for(int k = 1 ; k <= lg[n] ; k ++){
        for(int i = 1 ; i + (1 << k) - 1 <= n ; i ++){
           f[i][k] = min(f[i][k - 1] , f[i + (1 << (k - 1))][k - 1]);
        }
    }
    cin >> q;
    for(int i = 1 ; i <= q ; i ++){
        int l , r;
        cin >> l >> r;
        cout << solve(l , r) << '\n';
    }
    return 0;
}