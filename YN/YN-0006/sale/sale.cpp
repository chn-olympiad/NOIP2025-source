// Luogu: @xyber_nova
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 10;
const int MOD = 998244353;

int n,m;

struct Frac {
    int p,q;

    Frac(int x) {
        p = x;
        q = 1;
    }

    Frac(int a, int b) {
        p = a;
        b = q;
    }

    Frac simp() {
        if(p == 0) {
            return Frac(0, 1);
        }

        int g = __gcd(p, q);
        return Frac(p / g, q / g);
    }

    const friend bool operator< (Frac a, Frac b) {
        a.p *= b.q;
        a.q *= b.q;

        b.p *= a.q;
        b.q *= a.q;

        return a.p < b.p;
    }

    const friend bool operator> (Frac a, Frac b) {
        a.p *= b.q;
        a.q *= b.q;

        b.p *= a.q;
        b.q *= a.q;

        return a.p > b.p;
    }

    const friend bool operator== (Frac a, Frac b) {
        a.p *= b.q;
        a.q *= b.q;

        b.p *= a.q;
        b.q *= a.q;

        return a.p == b.p;
    }
};

struct node {
    int a, w, id;
    
    const double frac() const {
        return a * 1.0 / w;
    }

    const bool operator<(const node& nd) {
        if(frac() == nd.frac()) {
            if(a == nd.a)return id < nd.id;

            return a > nd.a;
        }

        return frac() > nd.frac();
    }
} v[N], v2[N];

int ans = 0;
int f[N];

int get() {
    for(int i=1;i<=n;i++) {
        v2[i] = v[i];
    }

    sort(v2+1, v2+n+1);

    int rem=m, res=0;

    for(int i=1;i<=n;i++) {
        if(rem >= v2[i].w) {
            rem -= v2[i].w;
            res += v2[i].a;
        }
    }

    return res;
}

int best() {
    memset(f, 0, sizeof f);

    for(int i=1;i<=n;i++) {
        for(int j=m;j>=v[i].w;j--) {
            f[j] = max(f[j], f[j - v[i].w] + v[i].a);
        }
    }

    return f[m];
}

void dfs(int p) {
    if(p == n+1) {
        if(get() == best()) {
            ans++;
        }

        ans %= MOD;

        return;
    }

    v[p].w = 1;
    dfs(p+1);

    v[p].w = 2;
    dfs(p+1);
}

int power(int a, int k) {
    if(k == 0)
        return 1;
    
    if(k % 2 == 0) {
        int base = power(a, k/2);
        return (base * base) % MOD;
    } else {
        return (power(a, k-1) * a) % MOD;
    }
}

void solve() {
    memset(v, 0, sizeof v);
    memset(v2, 0, sizeof v2);
    memset(f, 0, sizeof f);

    ans = 0;
    cin>>n>>m;

    int same = true;
    for(int i=1;i<=n;i++) {
        cin>>v[i].a;

        if(v[i].a != v[1].a)same = false;
    }

    if(same) {
        cout<<power(2, n)<<"\n";
    } else {
        dfs(1);
        cout<<ans<<"\n";
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

#ifndef LOCAL
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
#endif

    int c,T;
    cin>>c>>T;

    while(T--)
        solve();

    return 0;
}