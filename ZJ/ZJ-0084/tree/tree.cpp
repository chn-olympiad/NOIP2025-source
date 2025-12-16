#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
namespace qy3600 {
const int N = 15;
int n, m, fa[N], a[N];
vector<int> son[N];
set<int> ss;
void add(int u) {
    ss.erase(a[u]);
    for(auto v : son[u])
        add(v);
}
int calc(int u = 1) {
    int res = 0;
    for(auto v : son[u])
        res += calc(v);
    for(int i = 0; i <= n; i ++) ss.insert(i);
    add(u);
    res += *ss.begin();
    return res;
}
int dfs(int d) {
    if(!d) return calc();
    int res = 0;
    for(int i = 0; i < n; i ++) {
        a[d] = i;
        res = max(res, dfs(d - 1));
    }
    return res;
}
void Furina() {
    int _;
    cin >> n >> _;
    for(int i = 2; i <= n; i ++)
        cin >> fa[i], son[fa[i]].push_back(i);
    cout << dfs(n) << "\n";
    for(int i = 1; i <= n; i ++) son[i].clear();
}
void Hutao() {
    int t; cin >> t;
    while(t --) Furina();
}
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    return qy3600::Hutao(), 0;
}