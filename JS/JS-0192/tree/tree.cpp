#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<int, int> PII;
const int N = 8010;
int t, n, m;
vector<int> g[N];
int f[N], mex[N], siz[N], son[N], dep[N];
void dfs(int u){
    siz[u] = 1, mex[u] = 1;
    for(auto v : g[u]){
        dep[v] = dep[u] + 1;
        dfs(v), siz[u] += siz[v];
        if(siz[v] > siz[son[u]]) son[u] = v;
    }
}
void sol(int u){
    mex[u] = 1, f[u] = 1;
    for(auto v : g[u]) sol(v);
    if(!g[u].size()) return;
    for(auto s : g[u]){
        int tmp = mex[s] + 1, tmpf = f[s] + tmp;
        for(auto v : g[u]){
            if(v == s) continue;
            if(f[v] > dep[u] * siz[v]){
                tmpf += f[v];
            }else{
                tmp += siz[v];
                tmpf += siz[v];
            }
        }
        if(tmpf > f[u]){
            f[u] = tmpf;
            mex[u] = tmp;
        }else if(tmpf == f[u] && mex[u] < tmp){
            mex[u] = tmp;
        }
    }
}

void solve(){
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        g[i].clear();
        siz[i] = 0, mex[i] = 0, f[i] = 0;
    } 
    for(int i = 2, pa; i <= n; i++){
        cin >> pa; g[pa].emplace_back(i);
    } dep[1] = 1;
    dfs(1); sol(1);
    cout << f[1] << endl;
}

signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while(t--) solve();
    return 0;
}
/*
chrono::steady_clock::now().time_since_epoch().count()
1
10 3
1 1 1 2 2 3 3 4 4
1
7 7
1 2 3 1 5 5
*/