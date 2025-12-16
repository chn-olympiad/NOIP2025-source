#include<bits/stdc++.h>
using namespace std;
const int N = 2e4 + 5 , inf = 0x3f3f3f3f;
typedef long long ll;
struct Edge{
    int n , v;
}edge[N << 1];
int head[N] , eid;
void eadd(int u , int v) {
    edge[++ eid].n = head[u] , edge[head[u] = eid].v = v;
}
int a[N];
int vis[21][21];
int baoli2(int u , int fa , int n) {
    vis[u][a[u]] = 1;
    int h = 0;
    for(int i = head[u] ; i ; i = edge[i].n) {
        int v = edge[i].v;
        if(v == fa) continue;
        h += baoli2(v , u , n);
        for(int j = 0 ; j < n ; j ++) vis[u][j] |= vis[v][j];
    }
    for(int i = 0 ; i <= n ; i ++) if(!vis[u][i]) return h + i;
    return h;
}
int ans;
void baoli(int x , int n) {
    if(x > n) {
        memset(vis , 0 , sizeof(vis));
        ans = max(ans , baoli2(1 , 0 , n));
        return;
    }
    for(int i = 0 ; i < n ; i ++) {
        a[x] = i;
        baoli(x + 1 , n);
    }
}
int dp[N] , sz[N];
int t;
void dfs(int u , int fa , int dep) {
    dp[u] = 0;sz[u] = 1;
    int vs = 0;
    for(int i = head[u] ; i ; i = edge[i].n) {
        int v = edge[i].v;
        if(v == fa) continue;
        dfs(v , u , dep + 1);
        vs = 1;
        sz[u] += sz[v];
        dp[u] = max(dp[u] , dp[v]);
    }
    if(u > 1 && vs) dp[u] = sz[u] , ans += dp[u] + 1;
    else if(vs) ans += dp[u] + 1;
    else if(dep == 1) ans ++;
}
int main() {
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
    freopen("tree.in" , "r" , stdin);
    freopen("tree.out" , "w" , stdout);
    cin >> t;
    while(t --) {
        memset(head , 0 , sizeof(head));
        eid = 0;
        int n , m;
        cin >> n >> m;
        for(int i = 2 ; i <= n ; i ++) {
            int j;
            cin >> j;
            eadd(i , j) , eadd(j , i);
        }
        ans = 0;
        if(n <= 7) {
            baoli(1 , n);
            cout << ans << '\n';
        } else {
            dfs(1 , 0 , 0);
            cout << ans << '\n';
        }

    }
    return 0;
}
