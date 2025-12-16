#include <bits/stdc++.h>
#define ll long long 
using namespace std;

const int N = 5'010;
const int M = 2e4 + 10;
const int P = 998'244'353;

int _c, _t;
int n, m;
int a[M];
int fac[M], inv[M];
int s1[M], s2[M];
int ps1[M], ps2[M];
int pw[M];

struct node{
    int val, id, tp;

    bool operator < (const node &x) const {
        if (val == x.val) {
            if (tp == x.tp) return id < x.id;
            return tp > x.tp;
        }
        return val > x.val;
    }
}p[M];

int qp(int a, int b) {
    int as = 1;
    while (b) {
        if (b & 1) as = 1ll * as * a % P;
        a = 1ll * a * 1ll *  a % P;
        b >>= 1;
    }
    return as;
}
void init() {
    fac[0] = 1;
    for (int i = 1; i < M; i++) {
        fac[i] = fac[i - 1] * 1ll *  i % P;
    }
    inv[M - 1] = qp(fac[M - 1], P - 2);
    for (int i = M - 2; i >= 0; i--) {
        inv[i] = inv[i + 1] * 1ll *  (i + 1) % P;
    }
    pw[0] = 1;
    for (int i = 1; i < M; i++) {
        pw[i] = qp(2, i);
    }
}
int C(int n, int m) {
    if (m > n) return 0;
    if (m < 0 || n < 0) return 0;
    return fac[n] * 1ll *  inv[m] % P * 1ll *  inv[n - m] % P;
}

signed main() {
    init();
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> _c >> _t;
    for (int _ = 1; _ <= _t; _++) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            p[2 * 1ll *  i - 1] = {2 * 1ll *  a[i], i, 1};
            p[2 * 1ll *  i] = {a[i], i, 2};
        }
        sort(p + 1, p + 2 * 1ll *  n + 1);
        for (int i = 1; i <= 2 * 1ll *  n; i++) {
            s1[i] = s1[i - 1] + (p[i].tp == 1);
            s2[i] = s2[i - 1] + (p[i].tp == 2);
            if (p[i].tp == 1) ps1[p[i].id] = i;
            else ps2[p[i].id] = i;
        }
        s1[2 * 1ll *  n + 1] = s1[2 * 1ll *  n], s2[2 * 1ll * n + 1] = s2[2 * 1ll *  n];
        int ans = 0;
        for (int i = 1; i <= n; i++) {
            int k = ps2[i] + 1, ct3 = 0;
            for (int j = ps2[i] - 1; j; j--) {
                if (p[j].tp == 2) continue;
                if (p[j].id == i) continue;
                int tpk = (ps2[p[j].id] < ps2[i]);
                while ((p[j].val + p[k].val >= 2 * 1ll * a[i] || p[k].tp == 2) && k <= 2 * 1ll *  n) k++;
                int ct1 = s2[ps2[i] - 1], ct2 = s1[j - 1] - (2 * 1ll * a[i] == p[j].val ? i < p[j].id : 2 * 1ll * a[i] > p[j].val);
                ct3 += tpk, ct1 -= ct3;
                int vp = (pw[s1[k - 1] - s1[ps2[i]]] - (p[j].val < 2 * 1ll * a[i]) + P) % P * 1ll *  pw[s1[2 * 1ll * n + 1] - s1[k - 1]] % P;
                if (!vp) continue;
                ct3 -= tpk;
                ans = (ans + (C(ct2, m - 2 - 2 * ct3 - ct1) * 1ll * vp % P)) % P;
                ct3 += tpk;
            }
            if (2 * 1ll *  s2[ps2[i] - 1] == m - 1) ans = (ans + pw[s1[2 * 1ll *  n + 1] - s1[ps2[i]]]) % P;
        }
        for (int i = 1; i <= n; i++) {
            int ct1 = s2[ps1[i] - 1], ct2 = s1[ps1[i] - 1];
            ct2 -= ct1;
            ans = (ans + C(ct1 + ct2, m - 1 - ct1) * 1ll *  qp(2, s1[2 * 1ll *  n + 1] - s1[ps1[i]]) % P) % P;
        }   
        for (int i = 1; i <= n; i++) {
            int ct1 = s2[ps2[i] - 1], ct2 = s1[ps2[i] - 1] - 1;
            ct2 -= ct1;
            ans = (ans + C(ct1 + ct2, m - 2 - ct1) * 1ll *  qp(2, s1[2 * 1ll *  n + 1] - s1[ps2[i]]) % P) % P;
        }
        for (int i = 0; i < (m - n); i++) {
            ans = (ans + C(n, i)) % P;
        }
        cout << ans << '\n';
    }
    return 0;
}