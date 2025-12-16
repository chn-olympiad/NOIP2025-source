#include <bits/stdc++.h>

using namespace std;

const int N = 1e4 + 5, M = 105;

int n, m, fa[N], a[N], ans;

vector<int> v[N];

bool vis[M][M];

void get_ans() {
    int sum = 0;
    for (int i = n; i >= 1; i--) {
        for (int j = 0; j <= n; j++) {
            vis[i][j] = 0;
        }        
        vis[i][a[i]] = 1;
        for (int x : v[i]) {
            for (int j = 0; j <= n; j++) {
                vis[i][j] |= vis[x][j];
            }
        }
        for (int j = 0; j <= n; j++) {
            if (!vis[i][j]) {
                sum += j;
                break;
            }
        }
    }
    ans = max(ans, sum);
}

void Dfs(int x) {
    if (x > n) {
        get_ans();
        return;
    }
    for (int i = 0; i < n; i++) {
        a[x] = i;
        Dfs(x + 1);
    }
}

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        v[i].clear();
    }
    for (int i = 2; i <= n; i++) {
        cin >> fa[i];
        v[fa[i]].push_back(i);
    }
    if (m == 1) {
        cout << n + 1 << "\n";
        return;
    } 
    Dfs(1);
    cout << ans << "\n";
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T;
    for (cin >> T; T--; solve()) {
    }
    return 0;
}

/*
if have 0 ze max shen -> 0
if have 1 ze min dis(x,0) a_x -> 1 
*/