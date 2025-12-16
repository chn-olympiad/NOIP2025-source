#include<bits/stdc++.h>
using namespace std;
const int N = 8e3+5;
#define ll long long
namespace tianyu{
    int n, m;
    vector<int> G[N];
    bitset<N> s[N];
    int a[N], ans;
namespace m2{
    int siz[N];
    int f[N];
    void dfs(int u){
        siz[u] = 1;
        for (int v : G[u]){
            dfs(v);
            siz[u] += siz[v];
        }
    }
    void dfs2(int u){
        if (u != 1){
            ans += siz[u] + 1;
            return;
        }
        int mx = 0, cnt = 0;
        for (int v : G[u]){
            if (G[v].size() == 0) ++cnt;
            else{
                dfs2(v);
                mx = max(mx, siz[v]);
            }
        }
        ans += mx + cnt + 1;
    }
}
    int dfs(int u, int f){
        if (G[u].size() == 0){
            s[u].reset();
            s[u][a[u]] = 1;
            return a[u] == 0;
        }
        s[u].reset();
        int res = 0;
        for (int v : G[u]){
            if (v == f) continue;
            res += dfs(v, u);
            s[u] |= s[v];
        }
        int mex = 0;
        for (int i = 0;i < n;i++){
            if (s[u][i]){
                ++res;
                ++mex;
            }
            else break;
        }
        s[u][mex] = 1;
        for (int i = mex;i < n;i++){
            if (s[u][i]){
                ++res;
            }
            else break;
        }
        return res;
    }
    vector<int> L;
    void df(int u){
        if (u >= L.size()){
            int t = dfs(1, 0);
            ans = max(ans, t);
            return;
        }
        for (int i = 0;i < n;i++){  
            a[L[u]] = i;
            df(u + 1);
        }
    }
    void awa(){
        cin >> n >> m;
        for (int i = 1;i <= n;i++) G[i].clear();
        for (int i = 2;i <= n;i++){
            int f;
            cin >> f;
            G[f].emplace_back(i);
        }
        if (m == 2){
            ans = 0;
            m2::dfs(1);
            m2::dfs2(1);
            cout << ans << '\n';
            return;
        }   
        L.clear();
        for (int i = 2;i <= n;i++) if (G[i].size() == 0) L.emplace_back(i);
        ans = 0;
        df(0);
        cout << ans << '\n';    
    }
}
signed main(){
    cin.tie(0)->sync_with_stdio(false);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T = 1;
    cin >> T;
    while (T--) tianyu::awa();
    return 0;
}