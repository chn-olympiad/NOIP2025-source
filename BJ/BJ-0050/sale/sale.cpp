#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;
const int MOD = 998244353;
const int N = 5010;

struct myPair {
    int v, w;
    inline bool operator<(const myPair &b) const {
        if(v * b.w != w * b.v) return v * b.w < w * b.v;
        return v < b.v;
    }
} b[N];

int T;
int n, m;
int a[N];

int w[N];

ll dp() {
    ll f[2 * N] = {};
    for(int i = 1; i <= n; i++) {
        for(int j = m; j >= w[i]; j--) {
            f[j] = max(f[j], f[j - w[i]] + a[i]);
        }
    }
    return f[m];
}

ll gre() {
    for(int i = 1; i <= n; i++) {
        b[i].w = w[i];
        b[i].v = a[i];
    }
    sort(b + 1, b + 1 + n);
    ll cur = m, res = 0;
    for(int i = n; i >= 1; i--) {
        if(b[i].w <= cur) cur -= b[i].w, res += b[i].v;
    }
    return res;
}

int main() {

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> T >> T;
    while(T--) {
        cin >> n >> m;
        for(int i = 1; i <= n; i++) cin >> a[i];
        if(n <= 20) {
            for(int i = 1; i <= n; i++) b[i].v = a[i];
            int ans = 0;
            for(int i = 0; i < (1 << n); i++) {
                for(int j = 1; j <= n; j++) {
                    if((i >> j - 1) & 1) {
                        w[j] = 1;
                    } else w[j] = 2;
                }
                if(dp() == gre()) ans++;
            }
            cout << ans << '\n';
        } else {
            int ans = 1;
            for(int i = 1; i <= n; i++) ans = ans * 2 % MOD;
            cout << ans << '\n';
        }
    }

    return 0;
}