#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5005;
const int mod = 998244353;

int c, T, n, m;
int a[N];
int fac[N], ifc[N];

int qpow(int a, int b) {
    int ans = 1;
    while (b) {
        if (b & 1) ans = ans * a % mod;
        b >>= 1;
        a = a * a % mod;
    }
    return ans;
}

int C(int n, int m) {
    if (n < m || m < 0) return 0;
    return fac[n] * ifc[m] % mod * ifc[n - m] % mod;
}

int b[111];

struct dat {
    int id, yuan, now;
    bool operator < (const dat &o) const {
        if (now != o.now) return now > o.now;
        if (yuan != o.yuan) return yuan > o.yuan;
        return id < o.id;
    }
} cc[111];
int res;

void dfs(int x) {
    if (x > n) {
        for (int i = 1; i <= n; i++)
            cc[i] = {i, a[i], a[i] * b[i]};
        sort(cc + 1, cc + n + 1);
        int t = m;
        int mn1=1e9, mn2=1e9,mx=0;
        for (int i = 1; i <= n; i++) {
            if (cc[i].yuan != cc[i].now) {
                if (t >= 1) {
                    t--;
                    mn2 = mn1;
                    mn1 = cc[i].yuan;
                }
            }
            else {
                if (t >= 2) t -= 2;
                else{
                    mx=max(mx,cc[i].yuan);
                }
            }
        }
        if(t>0&&mx>mn1)return;
        if(t==0&&mx>mn1+mn2)return;
        res++;
        return;
    }
    b[x] = 2;
    dfs(x + 1);
    b[x] = 1;
    dfs(x + 1);
}

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    if (n <= 10) {
        res=0;
        dfs(1);
        cout<<res<<endl;
        return;
    }
    sort(a + 1, a + n + 1);
    if (c == 16 || c == 18) {
        cout << qpow(2, n) << '\n';
        return;
    }
    if ((c >= 10 && c <= 12) || (c >= 19 && c <= 20)) {
        int ans = 0;
        for (int i = 1; i <= n; i++) {
            int id = i;
            for (int j = i; j <= n; j++) {
                if (a[j] != a[i]) break;
                id = j;
            }
            for (int j = 0; j <= id - i; j++) {
                if (1 + j >= m) break;
                for (int k = 0; k <= n - id; k++) {
                    if (1 + j + k >= m) break;
                    if (m % 2 == 1 && (1 + j + k) % 2 == 1) continue;
                    if (m % 2 == 0 && (1 + j + k) % 2 == 0) continue;
                    int tmp = C(id - i, j) * C(n - id, k) % mod;
                    int sy = (m - (1 + j + k)) / 2;
                    if (sy >= n - id - k) continue;
                    ans = (ans + tmp) % mod;
                }
            }
        }
        cout << (qpow(2, n) - ans + mod) % mod << '\n';
        return;
    }
    if (m == 2) {
        int ans = 0;
        for (int i = 1; i < n; i++) {
            if (a[i] * 2 <= a[n]) continue;
            ans++;
            for (int j = 1; j < i; j++) {
                if (a[j] * 2 <= a[n] && a[i] + a[j] < a[n]) {
                    ans = (ans + qpow(2, j - 1)) % mod;
                }
            }
        }
        cout << (qpow(2, n) - ans + mod) % mod << '\n';
        return;
    }
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out","w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    fac[0] = 1;
    for (int i = 1; i < N; i++)
        fac[i] = fac[i - 1] * i % mod;
    ifc[N - 1] = qpow(fac[N - 1], mod - 2);
    for (int i = N - 2; ~i; i--)
        ifc[i] = (i + 1) * ifc[i + 1] % mod;
    cin >> c >> T;
    while (T--) solve();
    return 0;
}