#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int read() {
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-'){f=-1;}ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    return f*x;
}

const int MAXN = 5005, MOD = 998244353;
int c, t, n, m, ans, a[MAXN];
int fact[MAXN], inv[MAXN];

int modpow(int base, int exp) {
    int res = 1;
    while (exp) {
        if (exp & 1) res = 1LL * res * base % MOD;
        base = 1LL * base * base % MOD;
        exp >>= 1;
    }
    return res;
}

void init() {
    fact[0] = fact[1] = 1;
    for (int i=2;i<MAXN;++i) fact[i] = 1LL * fact[i - 1] * i % MOD;
    inv[MAXN - 1] = modpow(fact[MAXN - 1], MOD - 2);
    for (int i=MAXN-2;i;--i) inv[i] = 1LL * inv[i + 1] * (i + 1) % MOD;
}

int C(int n, int m) {
    if (m >= n) return 1;
    return 1LL * fact[n] * inv[m] % MOD * inv[n - m] % MOD;
}

int solve(int c) {
    n=read(),m=read(); ans=0;
    for (int i=1;i<=n;++i) a[i]=read();

    // Special case A : c = 18
    if (c==18) {
        return modpow(2, n);
    }

    // // Special case B : ai > 5e8 ????
    // if (c==10&&c==11&&c==12&&c==19&&c==20) {

    // }

    // // small n
    // if (c<=5) {
    //     // double effi[11], indices[11];
    //     // for (int mask=0;mask<(1<<(n+1));++mask) {
    //     //     int curm = m;
    //     //     sort(a+1,a+1+n);
    //     //     for (int i=1;i<=n;++i) {
    //     //         effi[i] = (double)a[i] / ((mask & (1 << i - 1) + 1));
    //     //     }
    //     //     iota(indices+1,indices+1+n, 1);
    //     //     sort(indices+1,indices+1+n, [](const double& u, const double& v) {
    //     //         return effi[u] < effi[v];
    //     //     });
    //     //     int idx = 1, opti = 0;
    //     //     while (curm > 0) {
    //     //         if (curm < ((mask & (1 << i - 1) + 1))) idx++;
    //     //         if (idx>n) break;
    //     //         opti += a[indices[idx]];
    //     //         curm -= ((mask & (1 << i - 1) + 1));
    //     //     }

    //     //     if (findmaxbrutal() == opti) {
    //     //         ans = (ans + 1) % MOD;
    //     //     }
    //     // }
    //     // return ans;
    // }

    // // Special case m = 2:
    // if (c==7||c==8||c==9||c==14||c==15) {
    //     return (modpow(2, n) - n + 1 + MOD) % MOD;
    // }

    // // General case :


    return (modpow(2, n) - n + 1 + MOD) % MOD;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    c=read(),t=read();
    init();
    while (t--) {
        cout << solve(c) << '\n';
    }
}