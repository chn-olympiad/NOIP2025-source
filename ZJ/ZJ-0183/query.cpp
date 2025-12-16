#include<bits/stdc++.h>
#define endl '\n'
#define ull unsigned long long
#define int long long
using namespace std;
const int N = 5e4 + 10;
int n, Q, a[N], st[N][16], lg[N], sum[N];
int query(int l, int r){
    int k = lg[r - l + 1];
    return max(st[l][k], st[r - (1 << k) + 1][k]);
}
int calc(int pos, int mn, int mx){
    int res = -0x3f3f3f3f3f3f3f3f;
    for(int i = 1; i <= pos; i++){
        if(i + mn - 1 > n) break;
        if(min(n, i + mx - 1) >= pos) res = max(res, query(max(pos, i + mn - 1), min(n, i + mx - 1)) - sum[i - 1]);
        // int qry = -0x3f3f3f3f3f3f3f3f;
        // for(int j = max(pos, i + mn - 1); j <= min(n, i + mx - 1); j++) qry = max(qry, sum[j]);
        // if(min(n, i + mx - 1) >= pos) res = max(res, qry - sum[i - 1]);
    }
    return res;
}
void solve(){
    int l, r;
    ull ans = 0;
    cin >> l >> r;
    for(ull i = 1; i <= n; i++){
        ull res = calc(i, l, r);
        ans ^= 1ull * i * res;
        // cout << res << endl;
    }
    cout << ans << endl;
}
signed main(){
    // freopen("example/query4.in", "r", stdin);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for(int i = 2; i <= N - 10; i++) lg[i] = lg[i / 2] + 1;
    for(int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i], st[i][0] = sum[i];
    for(int j = 1; j <= 15; j++)
        for(int i = 1; i <= n; i++)
            st[i][j] = max(st[i][j - 1], st[min(n, i + (1 << (j - 1)))][j - 1]);
    cin >> Q;
    while(Q--) solve();
    return 0;
}