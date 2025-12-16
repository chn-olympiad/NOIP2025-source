#include <bits/stdc++.h>
using namespace std;

const int N = 8005;

int n, t, f[N], num[N], flag[N], son[N], dep[N], biggest[N], ans;
vector<int> e[N];
int tree[N];
void dfs(int s, int fa) {
    tree[s] = 1;
    for (int i = 0; i < (int)e[s].size(); i++) {
        int v = e[s][i];
        if (v == fa) continue;
        dep[v] = dep[s] + 1;
        dfs(v, s);
        tree[s] += tree[v];
    }
    return ;
}

void dfs2(int s, int fa) {
    if (tree[s] == 1) {
        if (!flag[fa]) {
            num[s] = 1;
            biggest[fa] = 1;
            flag[fa] = 1;
        } else {
            num[s] = 0;
        }
        return ;
    }
    for (int i = 0; i < (int)e[s].size(); i++) {
        int v = e[s][i];
        if (v == fa) continue;
        dfs(v, s);
        num[s] = biggest[v] + 1;
        biggest[s] = num[s];

    }
    return ;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while (t--) {
        cin >> n;
        for (int i = 1; i <= n; i++) {
            cin >> f[i];
            son[f[i]]++;
            e[f[i]].push_back(i);
        }
        dep[1] = 1;
        dfs(1, 0);
        dfs2(1, 0);
        for (int i = 1; i <= n; i++) {
            ans += num[i];
        }
        cout << ans << '\n';
    }
    return 0;
}
