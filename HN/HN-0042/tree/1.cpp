#include <iostream>

using namespace std;

const int N = 8005;

int n, m, f[30][1 << 20], tmp[1 << 20], siz[N];
int h[N], to[N << 1], nxt[N << 1], tot;

void add(int u, int v) {
    nxt[++tot] = h[u], to[h[u] = tot] = v;
    nxt[++tot] = h[v], to[h[v] = tot] = u;
}

int mex(int s) {
    for(int i = 0; i <= n; i++) {
        if(((s >> i) & 1) == 0) {
            return i;
        }
    }

    return n;
}

void dfs(int u, int fa) {
    siz[u] = 1;

    for(int i = h[u]; i; i = nxt[i]) {
        int v = to[i];

        if(v == fa) {
            continue;
        }

        dfs(v, u);

        for(int s = 1; s < (1 << siz[u]); s++) {
            tmp[s] = f[u][s];
            f[u][s] = 0;
        }

        for(int s = 1; s < (1 << siz[u]); s++) {
            for(int t = 1; t < (1 << siz[v]); t++) {
                f[u][s | t] = max(f[u][s | t], tmp[s] + f[v][t]);
            }
        }

        siz[u] += siz[v];
    }
    
    for(int s = (1 << siz[u]) - 1; ~s; s--) {
        for(int i = 0; i <= n; i++) {
            f[u][s | (1 << i)] = max(f[u][s | (1 << i)], f[u][s] + mex(s | (1 << i)));
        }
    }
}

void solve() {
    cin >> n >> m;
    for(int i = 2; i <= n; i++) {
        int p;

        cin >> p;
        add(p, i);
    }

    for(int i = 1; i <= n; i++) {
        for(int s = 0; s < (1 << n); s++) {
            f[i][s] = 0;
        }
    }

    dfs(1, 1);
    
    int ans = 0;
    for(int s = 0; s < (1 << n); s++) {
        ans = max(ans, f[1][s]);
    }
    cout << ans << '\n';
}

int main() {
    // freopen("tree.in", "r", stdin);
    // freopen("tree.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    
    int _T;

    cin >> _T;

    while(_T--) {
        solve();
    }
}