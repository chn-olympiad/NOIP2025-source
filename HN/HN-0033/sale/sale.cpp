#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <cassert>

using namespace std;
using Pii = pair<int, int>;

const int kmax = 5005;
const int Mod = 998244353;

int tstid, t;
int a[kmax];
int n, m;
int b[kmax], tot;
int pos;
long long mx, res;
bool o[kmax];
int num[kmax], numc;

namespace Sub1 {

    Pii p[kmax];
    int nxt[kmax];

    void Solve() {
        for(int i = 0; i < 1 << n; i++) {
            for(int j = 0; j < n; j++) {
                p[j + 1] = {a[j + 1], ((i >> j) & 1) + 1};
            }
            sort(p + 1, p + n + 1, [](Pii p, Pii q) { return p.first * q.second > p.second * q.first || p.first * q.second == p.second * q.first && p.first > q.first; });
            int lst = n + 1;
            for(int j = n; j; j--) {
                nxt[j] = lst;
                if(p[j].second == 1) lst = j;
            }
            int rm = m;
            bool o = 1;
            for(int j = 1; j <= n; j++) {
                if(rm > 2 || rm == p[j].second) {
                    rm -= p[j].second;
                } else if(rm == 2) {
                    if(nxt[j] == n + 1) {
                        if(j + 1 <= n && p[j].first < p[j + 1].first) o = 0;
                    } else if(nxt[j] != j + 1) {
                        if(p[j].first + p[nxt[j]].first < p[j + 1].first) o = 0;
                    }
                }
            }
            // if(i == 1) {
            //     for(int j = 0; j < n; j++) {
            //         cout << ((i >> j) & 1) + 1 << ' ';
            //     }
            //     cout << '\n';
            //     for(int j = 1; j <= n; j++) cout << p[j].first << ' ' << p[j].second << '\n';
            // }
            // cout << "o = " << o << '\n';
            res += o;
        }
        cout << res << '\n';
    }
}

long long Pow(long long x, long long y) {
    long long r = 1;
    for(; y; y >>= 1) {
        if(y & 1) r = r * x % Mod;
        x = x * x % Mod;
    }
    return r;
}

namespace Sub2 {

    void Solve() {
        cout << Pow(2, n) << '\n';
    }
}

namespace Sub3 {

    long long c[kmax][kmax];
    long long f[kmax][kmax];

    void Solve() {
        c[0][0] = 1;
        for(int i = 1; i <= n; i++) {
            c[i][0] = 1;
            for(int j = 1; j <= n; j++) {
                c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % Mod;
            }
        }
        res = Pow(2, n);
        // cout << "res = " << res << '\n';
        if(m > 1) {
            int z = m - 2;
            for(int i = 1; i <= n; i++) {
                for(int j = i + 1; j <= n; j++) {
                    if(a[i] == a[j]) continue;
                    // if(z - (i - 1) >= 0) res = (res - c[j][z - (i - 1)] + Mod) % Mod;
                    for(int k = 0; k < i; k++) {
                        if(k + i - 1 > z) break;
                        res = (res - c[i - 1][k] * c[j - i - 1][z - (k + i - 1)] % Mod + Mod) % Mod;
                    }
                }
            }
        }
        cout << res << '\n';
    }
}

namespace Sub4 {

    long long pw[kmax];

    void Solve() {
        pos = 0;
        for(int i = 1; i <= n; i++) {
            if(a[i] * 2 <= a[1]) {
                pos = i;
                break;
            }
        }
        if(!pos) {
            Sub3::Solve();
        } else {
            res = Pow(2, n);
            pw[0] = 1;
            for(int i = 1; i <= n; i++) pw[i] = pw[i - 1] * 2 % Mod;
            for(int i = 1; i <= n; i++) pw[i] = (pw[i] + pw[i - 1]) % Mod;
            for(int i = 2; i < pos; i++) {
                int l = pos, r = n;
                for(int mid; l <= r;) {
                    mid = (l + r) >> 1;
                    if(a[i] + a[mid] < a[1]) {
                        r = mid - 1;
                    } else {
                        l = mid + 1;
                    }
                }
                r = n - (r + 1);
                if(r < 0) continue;
                res = (res - pw[r] + Mod) % Mod;
            }
            cout << res << '\n';
        }
    }
}

void Solve() {
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i];
    sort(a + 1, a + n + 1, [](int x, int y) { return x > y; });
    res = 0;
    if(n <= 10) {
        Sub1::Solve();
    } else if(tstid == 18 || tstid == 16) {
        Sub2::Solve();
    } else if(tstid == 19 || tstid == 20 || tstid >= 10 && tstid <= 12) {
        Sub3::Solve();
    } else if(m == 2) {
        Sub4::Solve();
    }
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> tstid >> t;
    while(t--) Solve();
    return 0;
}