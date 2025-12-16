#include <bits/stdc++.h>
using namespace std;

vector<int> v[100001];
int n, m, h[100001], a[100001], dp[100001], ans, res, sz[100001], big[100001];
bool vis[100001];
void b(int x){
    sz[x] = 1;
    for(int i : v[x]){
        b(i);
        sz[x] += sz[i];
        if(sz[i] > sz[big[x]]){
            big[x] = i;
        }
    }
}
void dfs2(int x){
    vis[a[x]] = 1;
    for(int i : v[x]){
        dfs2(i);
    }
}
void dfs(int x, bool s){
    for(int i : v[x]){
        if(i != big[x]){
            dfs(i, 0);
        }
    }
    if(big[x]){
        dfs(big[x], 1);
    }
    for(int i : v[x]){
        if(i != big[x]){
            dfs2(i);
        }
    }
    vis[a[x]] = 1;
    for(int i = 0; i <= n; i++){
        if(!vis[i]){
            dp[x] = i;
            break;
        }
    }
    if(!s){
        for(int i = 0; i <= n; i++){
            vis[i] = 0;
        }
    }
    res += dp[x];
}
void bfs(int x){
    if(x == n + 1){
        res = 0;
        dfs(1, 0);
        // if(a[1] == 3){
        //     for(int i = 1; i <= n; i++){
        //         cout << a[i] << ' ';
        //     }
        //     cout << '\n';
        //     for(int i = 1; i <= n; i++){
        //         cout << dp[i] << ' ';
        //     }
        //     cout << res << "\n\n\n";
        // }
        ans = max(ans, res);
        return;
    }
    for(int i = 0; i < a[h[x]]; i++){
        a[x] = i;
        bfs(x + 1);
    }
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        ans = 0;
        cin >> n >> m;
        vis[0] = 0;
        for(int i = 1; i <= n; i++){
            vis[i] = 0;
            v[i].clear();
        }
        a[0] = n;
        for(int i = 2; i <= n; i++){
            cin >> h[i];
            v[h[i]].push_back(i);
        }
        if(m == 1){
            cout << n + 1 << '\n';
            continue;
        }
        bfs(1);
        cout << ans << '\n';
    }
    return 0;
}