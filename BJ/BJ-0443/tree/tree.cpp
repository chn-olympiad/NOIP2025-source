#include<bits/stdc++.h>
using namespace std;
const int N = 25;
int n, T, m, p[N], ans, a[N], d[N];
vector<int>g[N];
bitset<N>vis[N];
void dfs(int u, int nw){
    if(u == 0){
        ans = max(ans, nw);
        // if(nw == 52){
        //     for(int i = 1;i <= n;i++)cout << a[i] << " ";
        //     cout << "\n";
        //     exit(0);
        // }
        return;
    }
    for(int i = 0;i < n;i++)vis[u][i] = 0;
    for(auto v : g[u])vis[u] |= vis[v];
    int i = 0;
    for(;i < n;i++)if(!vis[u][i])break;
    for(int j = i;j < n;j++){
        a[u] = j;
        vis[u][j] = 1;
        dfs(u - 1, nw + ((j == i) ? (j + 1) : i));
        vis[u][j] = 0;
        // for(int k = )
    }
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> T;
    while(T--){
        cin >> n >> m;
        int nm = 0;
        for(int i = 2;i <= n;i++){
            g[i].clear();
            cin >> p[i];
            g[p[i]].push_back(i);
            d[i] = d[p[i]] + 1;
            nm = max(nm, d[i]);
        }
        m = nm;
        ans = 0;
        dfs(n, 0);
        cout << ans << '\n';
    }
    return 0;
}