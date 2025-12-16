#include <bits/stdc++.h>

using namespace std;

const int N = 8005;

vector<int> g[N];
unordered_set<int> t[N];
int n, m, ans;
int vis[N];


void dfscheck(int u, int fa) {

    t[u].insert(vis[u]);
    for (auto v : g[u]) {
        if (v == fa) continue;

        dfscheck(v, u);

        for (auto i : t[v]) {
            t[u].insert(i);
        }

    }

}

void dfs(int now) {
    if (now == n + 1) {

        int res = 0;



        for (int i = 1; i <= n; i ++) {
            t[i].clear();
        }
        dfscheck(1, 1);

        for (int i = 1; i <= n; i ++) {
            int tmp = 0;


            for (int j = 0; j <= n; j ++) {
                if (t[i].count(j)) tmp = j + 1;
                else break;
            }
            res += tmp;
        }


        ans = max(ans, res);

        return ;
    }

    for (int i = 0; i < n; i ++) {
        vis[now] = i;
        dfs(now + 1);
    }
}

void work () {

    cin >> n >> m;

    for (int i = 1; i <= n; i ++) {
        g[i].clear();
    } ans = 0;

    for (int i = 2; i <= n; i ++) {
        int x;
        cin >> x;

        g[x].push_back(i);
        g[i].push_back(x);
    }

    dfs(1);

    cout<< ans << endl;



}

int main () {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int t;
    cin >> t;

    while (t --) {
        work ();
    }

    return 0;
}
