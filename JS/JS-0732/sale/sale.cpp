#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MOD 998244353
int n, m, a[5005], fac[10005], inv[10005], pw[10005], cnt1[5005], cnt2[5005], cnt3[5005], ok[5005];
vector<int> vec1[5005], vec2[5005], vec3[5005];
int qpow(int x, int y) {
    int res = 1;
    while (y) {
        if (y & 1) {
            res = res * x % MOD;
        }
        x = x * x % MOD;
        y >>= 1;
    }
    return res;
}
void init() {
    fac[0] = inv[0] = pw[0] = 1;
    for (int i = 1; i <= 1e4; i++) {
        pw[i] = pw[i - 1] * 2 % MOD;
        fac[i] = fac[i - 1] * i % MOD;
        inv[i] = qpow(fac[i], MOD - 2);
    }
}
int C(int x, int y) {
    if (x < y || y < 0) {
        return 0;
    }
    return fac[x] * inv[y] % MOD * inv[x - y] % MOD;
}
bool cmp(int x, int y) {
    return a[x] > a[y];
}
struct node {
    int v, w, id;
    bool operator<(const node &b) const {
        if (v * b.w != w * b.v) {
            return v * b.w > w * b.v;
        }
        if (w != b.w) {
            return w > b.w;
        }
        return id < b.id;
    }
};
void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        cnt1[i] = cnt2[i] = cnt3[i] = 0;
        vec1[i].clear(), vec2[i].clear(), vec3[i].clear();
    }
    if (n <= 10) {
        int ans = 0;
        for (int i = 0; i < (1 << n); i++) {
            vector<node> g;
            for (int j = 0; j < n; j++) {
                g.push_back(node{a[j + 1], 1 + ((i >> j) & 1), j});
            }
            sort(g.begin(), g.end());
            /*
            for (int j = 0; j < g.size(); j++) {
                cout << g[j].v << " " << g[j].w << " " << g[j].id << "\n";
            }
            */
            int now = m, ok = 0, big = -1;
            vector<int> ret;
            for (int j = 0; j < g.size(); j++) {
                if (now >= g[j].w) {
                    now -= g[j].w;
                    if (g[j].w == 1) {
                        ret.push_back(g[j].v);
                    }
                } else {
                    if ((!ok) && (g[j].w == 2)) {
                        ok = 1;
                        big = g[j].v;
                    }
                }
            }
            if (ret.size() >= 2 && ret[ret.size() - 1] + ret[ret.size() - 2] < big) {
                continue;
            }
            if (ret.size() == 1 && now && ret[0] < big) {
                continue;
            }
            ans++;
        }
        cout << ans << "\n";
        return ;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (i == j) {
                continue;
            }
            if (a[j] > a[i] || (a[j] == a[i] && j < i)) {
                cnt1[i]++;
                vec1[i].push_back(a[j]);
            } else if (a[j] * 2 > a[i]) {
                cnt2[i]++;
                vec2[i].push_back(a[j]);
            } else {
                cnt3[i]++;
                vec3[i].push_back(a[j]);
            }
        }
        sort(vec1[i].begin(), vec1[i].end());
        sort(vec2[i].begin(), vec2[i].end());
        sort(vec3[i].begin(), vec3[i].end());
 //       cout << "# " << i << " " << cnt1[i] << " " << cnt2[i] << " " << cnt3[i] << "\n";
    }
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        int lst = cnt3[i] - 1;
   //     cout << "## " << i << "\n";
        for (int p = 1; p <= cnt2[i]; p++) {
            while (lst >= 0 && vec3[i][lst] + vec2[i][p - 1] >= a[i]) {
                lst--;
            }
            ok[p] = lst + 1;
 //           cout << ok[p] << " ";
        }
 //       cout << "\n";
        for (int j = cnt1[i]; j <= 2 * cnt1[i]; j++) {
            if (j > m) {
                break;
            }
            if (m - j != 0 || j != cnt1[i] * 2) {
              ans = (ans + C(cnt1[i], j - cnt1[i]) * C(cnt2[i], m - j)) % MOD;
            }
            for (int p = 1; p <= cnt2[i]; p++) {
                if (!ok[p]) {
                    break;
                }
                ans = (ans + C(cnt1[i], j - cnt1[i]) * C(m - j - 2, p - 1) % MOD * (pw[ok[p]] - 1) % MOD * pw[cnt3[i] - ok[p]]) % MOD;
//                cout << "zheli " << (pw[ok[p]] - 1) << " " << pw[cnt3[i] - ok[p]] << "\n";
//                cout << "ans " << cnt1[i] << " " << j - cnt1[i] << " " << m - j - 2 << " " << p - 1 << " " << ok[p] << " " << ans << "\n";
            }
        }
        lst = cnt3[i] - 1;
        for (int p = 1; p <= cnt1[i]; p++) {
            while (lst >= 0 && vec3[i][lst] + vec1[i][p - 1] >= a[i]) {
                lst--;
            }
            ok[p] = lst + 1;
        }
        for (int p = 1; p <= cnt1[i]; p++) {
            if (!ok[p]) {
                break;
            }
            ans = (ans + C(p - 1, m - 1 - 2 * (cnt1[i] - p) - 1 - (p - 1)) * (pw[ok[p] - 1] - 1) % MOD * pw[cnt3[i] - ok[p]]) % MOD;
        }
    }
    ans = (ans + MOD) % MOD;
    cout << (pw[n] - ans + MOD) % MOD << "\n";
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    init();
    int c, tt;
    cin >> c >> tt;
    while (tt--) {
        solve();
    }
    return 0;
}
/*
0 1
3 2
1 3 5
*/
