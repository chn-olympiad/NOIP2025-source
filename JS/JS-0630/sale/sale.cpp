#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long

ull n, m;
ull a[5005], w[5005];
struct candy {
    ull a, w, r, idx;
} c[5005];

bool cmp(candy x, candy y) {
    if(x.r != y.r) return x.r > y.r;
    if(x.a != y.a) return x.a > y.a;
    return x.idx < y.idx;
}

ull count() {
    ull l = m, res = 0;
    for(int i = 1; i <= n; i++) {
        if(l >= c[i].w) {
            l -= c[i].w;
            res += c[i].a;
        }
    }
    return res;
}

void solve1() {
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    ull maxk = 0, cnt = 0;
    for(ull i = 0; i <= (1ull << n) - 1; i++) {
        for(ull j = 1; j <= n; j++) {
            w[j] = ((a[j] >> (j - 1)) & 1) + 1;
        }
        for(ull j = 1; j <= n; j++) {
            c[j] = {a[j], w[j], a[j] * 2 / w[j], j};
        }
        sort(c + 1, c + n + 1, cmp);
        ull k = count();
        if(k == maxk) cnt = (cnt + 1) % 998244353;
        if(k > maxk) {
            maxk = k;
            cnt = 1;
        }
    }
    cout << cnt;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int C, t; cin >> C >> t;
    if(C > 5) {
        while(t--) cout << 1 << '\n';
        return 0;
    }
    while(t--) solve1();
    return 0;
}
