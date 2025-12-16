#include<bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
#define fi first
#define se second
#define ls (i << 1)
#define rs (i << 1 | 1)
using namespace std;

const int N = 8e3 + 5;
int t, n, m, f[N], mx[N];
ll ans;
vector<int> g[N];
inline void dfs(int x, int id){
    if (!g[x].size()){
        mx[x] = id;
        if (!id) ++ans;
        return;
    }
    int idx = -1;
    for (int i = 0; i < g[x].size(); ++i){
        if (!g[g[x][i]].size()) ++idx;
        dfs(g[x][i], idx);
        mx[x] = max(mx[g[x][i]], mx[x]);
    }
    mx[x]++;
    ans += mx[x] + 1;
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> t;
    while(t--){
        cin >> n >> m;
        for (int i = 1; i <= n; ++i){
            g[i].clear();
            mx[i] = 0;
        }
        for (int i = 2; i <= n; ++i){
            cin >> f[i];
            g[f[i]].push_back(i);
        }
        ans = 0;
        dfs(1, 0);
        cout << ans << '\n';
    }
    return 0;
}
