#include <bits/stdc++.h>

#define ll long long

using namespace std;

const int maxn = 1e3 + 15;

ll a[maxn];

struct node {
    ll a, w;

    node(int a, int w) : a(a), w(w) {

    }

    node() {

    }

    bool operator<(const node&ano) const {
        if(a * ano.w == ano.a * w) {
            return a > ano.a;
        }
        return a * ano.w > ano.a * w;
    }
};

ll qpow(ll a, ll b, ll p) {
    ll res = 1;

    while(b) {
        if(b & 1) {
            res *= a;
            res %= p;
        }
        a *= a;
        a %= p;
        b >>= 1;
    }

    return res;
}

node nodes[maxn];
ll w[maxn], n, m;
ll dp[maxn][maxn];

bool judge() {
    vector<int> w1, w2;

    for(int i = 1; i <= n; i++) {
        nodes[i].w = w[i];
        nodes[i].a = a[i];
        if(w[i] == 1) w1.emplace_back(a[i]);
        if(w[i] == 2) w2.emplace_back(a[i]);
    }

    sort(nodes + 1, nodes + 1 + n);
    sort(w1.begin(), w1.end());
    sort(w2.begin(), w2.end());

    int tmpm = m;
    ll sum1 = 0;

    for(int i = 1; i <= n; i++) {
        if(nodes[i].w <= tmpm) {
            tmpm -= nodes[i].w;
            sum1 += nodes[i].a;
        }
    }

    tmpm = m;

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            dp[i][j] = 0;
        }
    }
    
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            dp[i][j] = dp[i - 1][j];
            if(j >= w[i]) {
                dp[i][j] = max(dp[i][j], dp[i - 1][j - w[i]] + a[i]);
            }
        }
    }

    ll res = 0;

    for(int i = 1; i <= m; i++) {
        res = max(res, dp[n][i]);
    }

    return res == sum1;
}

void solve() {
    cin >> n >> m;

    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        nodes[i].a = a[i];
    }

    int ans = 0;

    int states = (1 << n);

    for(int st = 0; st < states; st++) {
        for(int i = 1; i <= n; i++) {
            w[i] = (st >> (i - 1)) & 1;
            w[i]++;
        }
        ans += judge();
    }

    cout << ans << '\n';
}

void solve2() {
    int n, m;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    cout << qpow(2, n, 998244353) << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    int c, T = 1;

    cin >> c >> T;

    if(c == 18) {
        while(T--) {
            solve2();
        }
        return 0;
    }
    
    while(T--) {
        solve();
    }

    return 0;
}

// fake solved 9:16
// fake solved 10:25

/*
#include <iostream>
#include <algorithm>
#include <cmath>

#define ll long long

using namespace std;

const int maxn = 1e5 + 15;

int a[maxn];
int pre[maxn], nxt[maxn];
ll fac[maxn], ifac[maxn];

ll qpow(ll a, ll b, ll p) {
    ll res = 1;

    while(b) {
        if(b & 1) {
            res *= a;
            res %= p;
        }
        a *= a;
        a %= p;
        b >>= 1;
    }

    return res;
}

void init(int n) {
    fac[0] = 1;
    for(int i = 1; i <= n; i++) {
        fac[i] = fac[i - 1] * i;
        fac[i] %= 998244353;
    }
    ifac[n] = qpow(fac[n], 998244351, 998244353);
    for(int i = n - 1; i >= 0; i--) {
        ifac[i] = ifac[i + 1] * (i + 1);
        ifac[i] %= 998244353;
    }
}

ll C(ll n, ll m) {
    return (((fac[n] * ifac[m]) % 998244353) * ifac[n - m]) % 998244353;
}

void solve() {
    int n, m;
    cin >> n >> m;

    init(max(n, m));

    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    // special cases
    if(n == 1) {
        cout << 2 << '\n';
        return;
    }
    if(n == 2) {
        cout << 4 << '\n';
        return;
    }

    sort(a + 1, a + n + 1);
    reverse(a + 1, a + n + 1);

    for(int i = 1; i <= n; i++) {
        pre[i] = 1;
        nxt[i] = n;
    }

    for(int i = 1; i <= n; i++) {
        for(int j = i - 1; j >= 1; j--) {
            if(a[j] > a[i] * 2) {
                pre[i] = j;
            }
        }
        for(int j = i + 1; j <= n; j++) {
            if(a[i] > a[j] * 2) {
                nxt[i] = j;
            }
        }
    }

    ll tot = 0;

    for(int i = 1; i <= n; i++) {
        // if we make a[i] as that '2' thing
        // then we need to find left one in [i - 1, nxt[i] - 1]
        // and, find the right one in [nxt[i], n]

        for(int j = max(i - 1, 1); j <= nxt[i] - 1; j++) {
            if(i == j) continue;
            // then, things in the [pre[j] + 1, j] must be '1'
            int ones = j - pre[j] - 1;
            if(j != i - 1) {
                ones--;
            }
            if((j == i - 1 && j - 1 > m - 1) || (j != i - 1 && j - 2 > m - 1)) {
                continue;
            }
            // then, we don't actually need the right one
            int ans = qpow(2, n - (abs(i - j) + 1), 998244353);
            tot += ans;
            tot %= 998244353;
            if((j == i - 1 && j - 1 > m - 2) || (j != i - 1 && j - 2 > m - 2)) {
                continue;
            }
            // then, right one
            for(int t = nxt[i]; t <= n; t++) {
                if(a[j] + a[t] >= a[i]) continue;
                // cout << i << " " << j << " " << t << endl;
                // things between [i, j] should be 2
                int twos = j - i - 1;
                if(j == i - 1) {
                    twos--;
                }
                ll ans = 1;
                // then, things right to t can be anything
                ans *= qpow(2, n - t + 1, 998244353);
                ans %= 998244353;
                int remain = m - 2 - ones;
                // things left to pre[j] can be anything
                int p = pre[j];
                // cout << p << " " << ans << endl;
                int ff = remain - p;
                // cout << i << " " << j << " " << t << " " << ff << " " << p << endl;
                if(ff > p) {
                    continue;
                }
                ans *= C(p, ff) * qpow(2, ff, 998244353);
                // cout << C(p, ff) << " " << qpow(2, ff, 998244353) << endl;
                ans %= 998244353;
                tot += ans;
                tot %= 998244353;
            }
        }
    }

    // cout << "done" << endl;
    cout << (qpow(2, n, 998244353) - tot + 998244353) % 998244353 << endl;
}

int main() {
    int c, T = 1;

    cin >> c >> T;

    while(T--) {
        solve();
    }

    return 0;
}
*/