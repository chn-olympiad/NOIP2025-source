#include <bits/stdc++.h>
using namespace std;

int t, m, n, tmp;
vector<int> child[10005];
int value[10005], vv[10005];

int dfs(int x) {
    if (child[x].empty()) return 0;
    int sum = 0;
    int sum2 = 0;
    int k = 0;
    for (int v: child[x]) {
        int s = dfs(v);
        if (!s) value[s] = k, vv[s] = k, s = k, k++;
        sum = max(sum, s);
        sum2 += s;
    }
    value[x] = sum+1;
    vv[x] = value[x] + sum2;
    return sum+1;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while (t--) {
        cin >> n >> m;
        for (int i=2; i<=n; i++) {
            cin >> tmp;
            child[tmp].push_back(i);
        }
        dfs(1);
        int tot = 0;
        for (int i=1; i<=n; i++) tot += vv[i];
        cout << tot << endl;
    }
    return 0;
}
