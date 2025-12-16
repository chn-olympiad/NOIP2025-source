#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N = 125;
int t, n, m, val[N], ans;
vector <int> e[N];
pair <int, vector <int> > solve(int x) {
    vector <int> el;
    el.push_back(val[x]);
    int res = 0;
    for (int i : e[x]) {
        auto tmp = solve(i);
        res += tmp.first;
        for (int j : tmp.second)
            el.push_back(j);
    }
    sort(el.begin(), el.end());
    int tmp = el[el.size() - 1] + 1;
    if (el[0] != 0) return {res, el};
    for (int i = 1; i < el.size(); i++)
        if (el[i] != el[i - 1] + 1 && el[i] != el[i - 1]) {
            tmp = el[i - 1] + 1;
            break;
        }
    return {tmp + res, el};
}
void dfs(int x) {
    if (x == n + 1) {
        ans = max(ans, solve(1).first);
        return ;
    }
    for (int i = 0; i <= n; i++) {
        val[x] = i;
        dfs(x + 1);
    }
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> t;
    while (t--) {
        ans = 0;
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            e[i].clear();
        for (int i = 2, u; i <= n; i++)
            cin >> u, e[u].push_back(i);
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}