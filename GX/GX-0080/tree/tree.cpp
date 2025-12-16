#include <iostream>
#include <vector>
using namespace std;

const int N = 8010;
int a[N] = {};
int val[N] = {};
vector<int> adj[N];
int T, n, m;
int res = 0;
int ans = 0;

vector<int> dfs1(int u, int f) {
    vector<int> tmp;
    for (int v : adj[u]) {
        if (v != f) {
            vector<int> tmp2;
            tmp2 = dfs1(v, u);
            for (int j : tmp2) {
                tmp.push_back(j);
            }
        }
    }
    //cout << u << ' ';
    bool tm[9] = {};
    tmp.push_back(val[u]);
    for (int i : tmp) {
        tm[i] = 1;
    }
    for (int i=0;i<=n;i++) {
        if (!tm[i]) {
            res += i;
            break;
        }
    }
    return tmp;
}

void dfs(int k) {
    if (k > n) {
        res = 0;
        dfs1(1, 0);
        if (res > ans) {
            ans = res;
        }
    }
    else {
        for (int i=0;i<n;i++) {
            val[k] = i;
            dfs(k + 1);
        }
    }
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> T;
    while (T--) {
        cin >> n >> m;
        a[1] = 1;
        ans = 0;
        res = 0;
        for (int i=0;i<=n;i++) {
            adj[i].clear();
        }

        for (int i=2;i<=n;i++) {
            cin >> a[i];
            adj[a[i]].push_back(i);
        }
        if (m == 0) {
            cout << 1 << '\n';
            continue;
        }
        if (m == 1) {
            cout << n - 1 << '\n';
            continue;
        }
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}
