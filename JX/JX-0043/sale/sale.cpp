#include <bits/stdc++.h>

#define int long long
#define fi first
#define se second
#define PII pair<int, int>
#define PDD pair<double, double>
#define IO ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
#define LL long long
#define pb push_back
#define eb emplace_back
#define Array(a) vector<array<int, a>>

using namespace std;

const int N = 10005, INF = 1e18;
const int Mod = 998244353;

inline int read() {
    int f = 1, g = 0;
    char ch = getchar();
    while (ch < '0' || ch > '9') {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9') {
        g = (g << 3) + (g << 1) + (ch - '0');
        ch = getchar();
    }
    return f * g;
}

int cas, T;
int n, m;
int a[N];
int w[N];
int p[N];

inline bool cmp(int x, int y) {
    return a[x] * w[y] == a[y] * w[x] ? a[x] > a[y] : a[x] * w[y] > a[y] * w[x];
}

inline int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = res * a % Mod;
        a = a * a % Mod;
        b >>= 1;
    }
    return res;
}

inline void Solve1() {
    int times = 0;
    for (int state = 0; state < (1 << n); state++) {
        for (int j = 0; j < n; j++)
            if (state >> j & 1) w[j + 1] = 2;
            else w[j + 1] = 1;
        // cout << "NOW: " << '\n';
        // for (int i = 1; i <= n; i++) cout << w[i] << " ";
        // cout << '\n';

        for (int j = 1; j <= n; j++) p[j] = j;
        sort(p + 1, p + n + 1, cmp);
        // cout << "Sorted: " << '\n';
        // for (int i = 1; i <= n; i++) cout << p[i] << " ";
        // cout << '\n';

        int res1 = 0;
        int lst = m;
        for (int j = 1; j <= n; j++) {
            int now = p[j];
            if (lst >= w[now]) lst -= w[now], res1 += a[now];
            // cout << now << " " << lst << " " << res1 << '\n';
        }

        vector <int> stk1, stk2;
        lst = m;
        int res2 = 0;
        for (int j = 1; j <= n; j++) 
            if (w[p[j]] == 1) stk1.pb(p[j]);
            else stk2.pb(p[j]);
        // cout << "STK1: ";
        // for (auto v : stk1) cout << v << " ";
        // cout << '\n';
        // cout << "STK2: ";
        // for (auto v : stk2) cout << v << " ";
        // cout << '\n';

        if (stk1.empty()) {
            for (auto v : stk2) {
                if (lst >= 2) lst -= 2, res2 += a[v];
                else break;
            }
        }
        else if (stk2.empty()) {
            for (auto v : stk1) {
                if (lst) lst--, res2 += a[v];
                else break;
            }
        }
        else {
            int p2 = 0;
            int len1 = stk1.size(), len2 = stk2.size();
            for (int i = 0; i < len1; i++) {
                if (!lst) break;
                else if (lst == 1 || p2 == len2) {
                    res2 += a[stk1[i]];
                    lst--;
                    continue;
                }
                else if (a[stk2[p2]] >= a[stk1[i]] * 2) {
                    res2 += a[stk2[p2]];
                    p2++;
                    lst -= 2;
                    i--;
                }
                else if (i == len1 - 1) {
                    if (a[stk2[p2]] >= a[stk1[i]]) {
                        res2 += a[stk2[p2]];
                        p2++;
                        lst -= 2;
                        i--;
                    }
                    else {
                        res2 += a[stk1[i]];
                        lst--;
                    }
                }
                else {
                    if (a[stk1[i]] + a[stk1[i + 1]] >= a[stk2[p2]]) {
                        res2 += a[stk1[i]];
                        lst--;
                    }
                    else {
                        res2 += a[stk2[p2]];
                        p2++;
                        lst -= 2;
                        i--;
                    }
                }
                // cout << "! " << res2 << " " << p2 << " " << lst << '\n';
            }
            if (lst) {
                for (int i = p2; i < len2; i++) 
                    if (lst >= 2) res2 += a[stk2[i]], lst -= 2;
                    else break;
            }
        }
        if (res1 == res2) times++;
        // cout << "Res: " << res1 << " " << res2 << '\n';
        // cout << '\n';
    }
    cout << times << '\n';
    return ;
}   

inline void Solve2() {
    cout << qpow(2, n) << '\n';
    return ;
}

inline void Solve3() {
    int times = ((qpow(2, n) - n) % Mod + Mod) % Mod;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < n; j++) w[j + 1] = 2;
        w[i] = 1;

        for (int j = 1; j <= n; j++) p[j] = j;
        sort(p + 1, p + n + 1, cmp);

        int res1 = 0;
        int lst = m;
        for (int j = 1; j <= n; j++) {
            int now = p[j];
            if (lst >= w[now]) lst -= w[now], res1 += a[now];
        }

        vector <int> stk1, stk2;
        lst = m;
        int res2 = 0;
        for (int j = 1; j <= n; j++) 
            if (w[p[j]] == 1) stk1.pb(p[j]);
            else stk2.pb(p[j]);

        if (stk1.empty()) {
            for (auto v : stk2) {
                if (lst >= 2) lst -= 2, res2 += a[v];
                else break;
            }
        }
        else if (stk2.empty()) {
            for (auto v : stk1) {
                if (lst) lst--, res2 += a[v];
                else break;
            }
        }
        else {
            int p2 = 0;
            int len1 = stk1.size(), len2 = stk2.size();
            for (int i = 0; i < len1; i++) {
                if (!lst) break;
                else if (lst == 1 || p2 == len2) {
                    res2 += a[stk1[i]];
                    lst--;
                    continue;
                }
                else if (a[stk2[p2]] >= a[stk1[i]] * 2) {
                    res2 += a[stk2[p2]];
                    p2++;
                    lst -= 2;
                    i--;
                }
                else if (i == len1 - 1) {
                    if (a[stk2[p2]] >= a[stk1[i]]) {
                        res2 += a[stk2[p2]];
                        p2++;
                        lst -= 2;
                        i--;
                    }
                    else {
                        res2 += a[stk1[i]];
                        lst--;
                    }
                }
                else {
                    if (a[stk1[i]] + a[stk1[i + 1]] >= a[stk2[p2]]) {
                        res2 += a[stk1[i]];
                        lst--;
                    }
                    else {
                        res2 += a[stk2[p2]];
                        p2++;
                        lst -= 2;
                        i--;
                    }
                }
            }
            if (lst) {
                for (int i = p2; i < len2; i++) 
                    if (lst >= 2) res2 += a[stk2[i]], lst -= 2;
                    else break;
            }
        } 
        if (res1 == res2) times++;
    }
    cout << times % Mod << '\n';
    return ;
}

inline void Solve4() {
    sort(a + 1, a + n + 1);
    int times = 0;
    for (int i = 1; i <= n; i++)
        if (i != n && 2 * a[i] > a[n]) times++;
    int ans = qpow(2, n);
    int no = 0;
    for (int i = n - 1; i >= 1; i--) {
        if (2 * a[i] <= a[n]) break;
        int p = 0;
        for (int j = 1; j <= n; j++) {
            if (j == n || j == i || 2 * a[j] > a[n]) continue;
            if (a[i] + a[j] >= a[n]) p++;
        }
        no = (no + (qpow(2, n - times - 1 - p))) % Mod;
    }
    ans = ((ans - no) % Mod + Mod) % Mod;
    cout << ans << '\n';
    return ;
}

inline void Solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i];
    if (cas >= 0 && cas <= 5) Solve1();
    if (cas == 16 || cas == 18) Solve2();
    if (cas == 17) Solve3();    
    if ((cas >= 7 && cas <= 9)) Solve4();
    if (cas == 14 || cas == 15) Solve4();
    
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    IO;
    cin >> cas >> T;
    while (T--) Solve();
    return 0;
}