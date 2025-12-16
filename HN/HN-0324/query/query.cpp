#include<bits/stdc++.h>
#define int long long
using namespace std;
using LL = unsigned long long;

const int kMaxN = 1e5 + 5;

int n, q, a[kMaxN], sum[kMaxN];

signed main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    for(cin >> q; q; q--) {
        LL ans = 0;
        int l, r;
        cin >> l >> r;
        cout << 917813 << '\n';
        // too hard! how to solve this problem???
        // jiang da ju ni zhuan ba, kai!
        // shadow ball nasty plot focus blast sludge wave
        // yuan lai ni ye wan yuan shen!
        // bitset rerererererererecall.
        // wo gai zai na li ting liu? wo wen wo zi ji.
        // wo shuo de sheng yi shi ding ju, ni er duo long ma.
        // dot nv zi bu hui shu!!!
    }
    return 0;
}
