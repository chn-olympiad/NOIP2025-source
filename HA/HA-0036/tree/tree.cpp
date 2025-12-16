#include <iostream>
#include <vector>

using namespace std;

const int maxn = 5e3 + 15;

int fa[maxn];
vector<int> son[maxn];
int col[maxn];
bool has[maxn][maxn];
int n, m;
int tot = 0, ans = 0;

void dfs(int u) {
    has[u][col[u]] = 1;
    for(int i = 0; i < son[u].size(); i++) {
        int v = son[u][i];
        dfs(v);

        for(int j = 0; j <= n; j++) {
            has[u][j] |= has[v][j];
        }
    }

    int mex = 0;

    for(int j = 0; j <= n; j++) {
        if(!has[u][j]) {
            mex = j;
            break;
        }
    }

    tot += mex;
}

void dfsc(int i) {
    if(i == n + 1) {
        tot = 0;
        for(int i = 1; i <= n; i++) {
            for(int j = 0; j <= n; j++) {
                has[i][j] = 0;
            }
        }
        dfs(1);
        ans = max(ans, tot);
        return;
    }
    for(int j = 0; j <= n; j++) {
        col[i] = j;
        dfsc(i + 1);
    }
}

void solve() {
    cin >> n >> m;

    for(int i = 1; i <= n; i++) {
        son[i].clear();
    }

    for(int i = 2; i <= n; i++) {
        cin >> fa[i];
        son[fa[i]].emplace_back(i);
    }

    dfsc(1);

    cout << ans << endl;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    
    int T = 1;

    cin >> T;

    while(T--) {
        solve();
    }

    return 0;
}