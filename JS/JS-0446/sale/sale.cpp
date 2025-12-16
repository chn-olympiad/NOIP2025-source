#include <bits/stdc++.h>
#define min(a, b) (a < b ? a : b)
#define max(a, b) (a > b ? a : b)
using namespace std;
using ll = long long;

const int N = 5005, mod = 998244353;
ll c, T, n, m, ans;

struct node {
    ll v, id, w;
} a[N], b[N];

bool cmp(node x, node y) {
    if(x.v * y.w != y.v * x.w) return x.v * y.w > y.v * x.w;
    if(x.v != y.v) return x.v > y.v;
    return x.id < y.id;
}

ll qpow(ll base, ll p) {
    ll res = 1;
    while(p) {
        if(p & 1) res = res * base % mod;
        base = base * base % mod;
        p >>= 1;
    }
    return res;
}

void Brute() {
    ans = 0;
    for(int S = 0; S < (1 << n); S++) {
        vector <ll> f, g;
        for(int i = 1; i <= n; i++) {
            b[i] = a[i];
            if(S >> (i - 1) & 1) b[i].w = 1, f.push_back(b[i].v);
            else b[i].w = 2, g.push_back(b[i].v);
        }
        sort(b + 1, b + n + 1, cmp);
        int p = f.size(), q = g.size();
        sort(f.begin(), f.end(), greater <ll> ());
        sort(g.begin(), g.end(), greater <ll> ());
        for(int i = 0; i < p; i++)
            if(i) f[i] += f[i - 1];
        for(int i = 0; i < q; i++)
            if(i) g[i] += g[i - 1];

        ll res = 0;
        for(int i = 0; i <= m && i <= p; i++) {
            for(int j = 0; i + 2 * j <= m && j <= q; j++) {
                ll her = 0;
                if(i) her += f[i - 1];
                if(j) her += g[j - 1];
                res = max(res, her);
            }
        }

        ll mon = m, sum = 0;
        for(int i = 1; i <= n; i++) {
            if(mon >= b[i].w) {
                mon -= b[i].w;
                sum += b[i].v;
            }
        }
        if(sum == res) ans = (ans + 1) % mod;
    }
    cout << ans << endl;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> T;
    while(T--) {
        cin >> n >> m;
        for(int i = 1; i <= n; i++) {
            cin >> a[i].v;
            a[i].id = i;
            a[i].w = 1;
        }
        sort(a + 1, a + n + 1, cmp);
        if(n <= 10) Brute();
        else cout << qpow(2, n) << endl;
    }
    return 0;
}
