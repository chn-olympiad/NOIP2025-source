#include <bits/stdc++.h>
#define int long long
#define pb push_back
using namespace std;

const int N = 1e3 + 5;
int T, n, m, ans, res, cnt, fa[N], tmp[N], tot[N], S[N][N];
vector<int> g[N];

inline void dfs(int x, int last) {
    S[x][++ tot[x]] = tmp[x];

    for(auto u : g[x])
        if(u != last) {
            dfs(u, x);

            for(int i = 1 ; i <= tot[u] ; ++ i)
                S[x][++ tot[x]] = S[u][i];
        }

    sort(S[x] + 1, S[x] + 1 + tot[x]);

    int mex = 0;

    for(int i = 1 ; i <= tot[x] ; ++ i) {
        if(S[x][i] == mex) ++ mex;
        else if(S[x][i] > mex) break ;
    }

    res += mex;

    return ;
}

inline void DFS(int x) {
    // cerr << x << '\n';

    ++ cnt;

    if(x == n + 1) {
        res = 0;
        fill(tot + 1, tot + 1 + n, 0ll);

        dfs(1, -1);

        ans = max(ans, res);

        // for(int i = 1 ; i <= n ; ++ i)
        //     cerr << tmp[i] << ' ';
        // cerr << '\n';

        return ;
    }

    for(int i = 0 ; i < n ; ++ i) {
        tmp[x] = i;

        DFS(x + 1);
    }

    return ;
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    ios_base :: sync_with_stdio(NULL);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> T;

    while(T --) {
        for(int i = 1 ; i <= n ; ++ i)
            g[i].clear();

        cin >> n >> m;
        for(int i = 2 ; i <= n ; ++ i) {
            cin >> fa[i];
            
            g[i].pb(fa[i]), g[fa[i]].pb(i);
        }

        DFS(1);

        cout << ans << '\n';
    }

    return 0;
}

/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

1
5 2
1 1 2 2

7 2
1 1 2 2 2 3

*/