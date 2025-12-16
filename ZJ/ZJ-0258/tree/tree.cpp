#include<bits/stdc++.h>
using namespace std;
namespace my_namespace {

using ll = long long;
const ll N = 5010, mod = 998244353;
int n;
int ans;
int val[N];
vector<int> g[N];
int dfn[N], dfscnt, rnk[N];
int sz[N];
int f[N];
void dfs(int dep) {
    if(dep > n) {
        int sum = 0;
        for (int u = 1; u <= n; u++) {
            memset(f, 0, sizeof f);
            for (int i = dfn[u]; i <= dfn[u] + sz[u] - 1; i++) {
                f[val[i]] = 1;
            }   
            int cnt = 0;
            while(f[cnt] == 1) cnt++;    
            sum += cnt; 
        }
        ans = max(ans, sum);
        return ;
    }
    for (int i = 0; i <= n; i++) {
        val[dep] = i;
        dfs(dep + 1);
    }
}
void dfs1(int u, int fau) {
    sz[u] = 1;
    dfn[u] = ++dfscnt;
    rnk[dfscnt] = u;
    for (int i = 0; i < (int)g[u].size(); i++) {
        int v = g[u][i];
        if(v == fau) continue;
        dfs1(v, u);
        sz[u] += sz[v];

    }
}
void main() {
    //init()!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
    int m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) g[i].clear();
    for (int i = 2; i <= n; i++){
        int fai;
        cin >> fai;
        g[fai].push_back(i);
    }
    dfscnt = 0;
    dfs1(1, 0);
    ans = 0;
    dfs(1);
    cout << ans << "\n";
}

}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int ttt = 1;
    cin >> ttt;
    while(ttt--) my_namespace::main();
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -Wl,--stack=512000000 -fno-ms-extensions 1.cpp -o 1
*/
