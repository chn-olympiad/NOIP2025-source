#include <bits/stdc++.h>

// #define int long long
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

const int N = 8005;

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

int T;
int n, m;
int fa[N];
int w[N];
int ans;
vector <int> V[N];
int son[N];

inline int calc() {
    for (int i = 1; i <= n; i++) V[i].clear();
    for (int i = 1; i <= n; i++) V[i].pb(w[i]);
    for (int i = n; i >= 2; i--) 
        for (auto v : V[i]) V[fa[i]].pb(v);
    
    for (int i = 1; i <= n; i++) sort(V[i].begin(), V[i].end());
    int res = 0;
    for (int i = 1; i <= n; i++) {
        int now = 0;
        for (auto v : V[i]) 
            if (v == now) now++;
            else if (v > now) break;
        res += now;
    }
    return res;
}

inline void dfs(int now) {
    if (now == n + 1) {
        ans = max(ans, calc());
        return ;
    }
    for (int x = 0; x < n; x++) {
        w[now] = x;
        dfs(now + 1);
    }
}

inline void Solve1() {
    dfs(1);
    cout << ans << '\n';
    return ;
}

inline void Solve2() {
    for (int i = 1; i <= n; i++) son[i] = 0;
    for (int i = 2; i <= n; i++) son[fa[i]]++;
    int res = 0, maxx = -1;
    for (int i = 2; i <= n; i++) {
        if (!son[i] && fa[i] == 1) maxx = max(maxx, 0), res++;
        if (!son[i]) continue;
        res += son[i] + 2;
        maxx = max(maxx, son[i]);
    }

    if (maxx == -1) res++;
    else res += maxx + 2;
    cout << res << '\n';
    return ;
}

inline void Solve() {
    cin >> n >> m;
    for (int i = 2; i <= n; i++) cin >> fa[i];
    if (n <= 7) Solve1();
    else if (m == 2) Solve2();
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    IO;
    cin >> T;
    while (T--) Solve();
    return 0;
}