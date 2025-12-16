#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fir first
#define sec second
#define pii pair<int, int>
#define all(a) (a).begin(), (a).end()

const int mx = 8000 + 5;
const int mod = 1e9 + 7;

namespace PTS100{
    int n, m;
    int fa[mx], sz[mx], ms[mx];
    vector<int> g[mx];
    
    void dfs(int p){
        sz[p] = 1;
        for(auto v : g[p]){
            dfs(v);
            sz[p] += sz[v];
            ms[p] = max(ms[p], sz[v]);
        }

    }

    void solve(){
        cin >> n >> m;
        for(int i = 2; i <= n; i++){
            cin >> fa[i];
            g[fa[i]].push_back(i);
        }
        dfs(1);
        cout << sz[1] + 1 << '\n';
    }   
}

void solve(){
    PTS100::solve();
}

signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int T = 1;  cin >> T;
    while(T--) solve();
    return 0;
}