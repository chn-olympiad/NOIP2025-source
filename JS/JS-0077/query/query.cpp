#include<bits/stdc++.h>
using namespace std;

#define int long long

int n, q, res, v[50010], w[50010][20], lg[50010];

int mn(int l, int r){
    l = max(l, 1ll), r = max(r, 1ll), l = min(n, l), r = min(n, r);
    int cnt = lg[r - l + 1];
    return max(w[l][cnt], w[r - (1 << cnt) + 1][cnt]);
}

int l, r;

signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    for(int i = 2; i < 50010; i++)
        lg[i] = lg[i / 2] + 1;
    cin >> n;
    for(int i = 1; i <= n; i++)
        cin >> v[i], v[i] += v[i - 1];
    cin >> q;
    while(q--){
        cin >> l >> r, res = 0;
        if(l == r){
            for(int i = 1; i < l; i++)
                w[i][0] = -1e18;
            for(int i = l; i <= n; i++)
                w[i][0] = v[i] - v[i - l];
            for(int j = 1; j < 20; j++)
                for(int i = 1; i + (1 << (j - 1)) <= n; i++)
                    w[i][j] = max(w[i][j - 1], w[i + (1 << (j - 1))][j - 1]);
            for(int i = 1; i <= n; i++)
                res ^= i * mn(max(l, i), min(n, i + l - 1));
        }
        else{
            for(int i = 1; i <= n; i++)
                w[i][0] = v[i];
            for(int j = 1; j < 20; j++)
                for(int i = 1; i + (1 << (j - 1)) <= n; i++)
                    w[i][j] = max(w[i][j - 1], w[i + (1 << (j - 1))][j - 1]);
            for(int i = 1; i <= n; i++){
                int cnt = -1e18;
                for(int j = i; j <= min(n, i + r - 1); j++)
                    cnt = max(cnt, v[j] - mn(j - r + 1, min(i, j - l + 1)));
                res ^= i * cnt;
            }
        }
        cout << res << endl;
    }
    return 0;
}