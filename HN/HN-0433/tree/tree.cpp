#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8005;
int t, n, m, ans;
vector<int> v[N];
struct node {
int dian, zi, shu;};
int dfs (int x) {
    int z = -1, tot = 0;
    for (int i = 0; i < v[x].size(); i++) {
        z = max(z, dfs(v[x][i]));
        tot++;
    }
    if (z == -1) {
        ans++;
        return 0;
    }
    ans -= (tot - 1);
    ans += (z + tot) + 1;
    return z + tot;
}
node bfs (int x) {
    int z = -1, tot = 0, huo, totshu = 0, huoshu;
    for (int i = 0; i < v[x].size(); i++) {
        node op = bfs(v[x][i]);
        if (op.dian > z) {
            huo = op.zi;
            huoshu = op.shu;
            z = op.dian;
        }
        tot += op.zi;
        totshu += op.shu;
    }
    if (z == -1) {
        ans++;
        return {0, 1, 1};
    }
    int gong = (z + tot - huo + 1) + 1 - (tot - huo);
    ans -= (tot - huo);
    ans += (z + totshu - huoshu + 1) + 1;
    return {z + totshu - huoshu + 1, tot + gong, totshu + 1};
}
void solve() {
    cin >> n >> m;
    for (int i = 2; i <= n; i++) {
        int x; cin >> x;
        v[x].push_back(i);
    }
    int zrr = dfs(1);
    int g1 = ans;
    ans = 0;
    node wyy = bfs(1);
    ans = max(ans, g1);
    cout << ans << "\n";
    ans = 0;
    for (int i = 1; i <= n; i++) {
        v[i].clear();
    }
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    // Why only tree3.in is wrong answer.
    // tree5.in is right.
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> t; while(t--) {
        solve();
    }
    return 0;
}
// 体验赛来玩的初中生。luogu:774851
