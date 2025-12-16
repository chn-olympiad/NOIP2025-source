#include<bits/stdc++.h>
#define int long long
#define N 8005
using namespace std;
int head[N], to[2 * N], nex[2 * N], tot = 0;
int siz[N], f[N], ans = 0;
void add(int x, int y){
    to[++tot] = y;
    nex[tot] = head[x];
    head[x] = tot;
}
void dfs(int u, int fa){
    siz[u] = 1;
    for(int i = head[u]; i; i = nex[i]){
        int v = to[i];
        if(v == fa)continue;
        dfs(v, u);
        siz[u] += siz[v];
    }
}
void dfs1(int u, int fa){
    ans += siz[u];
    int id = 0;
    for(int i = head[u]; i; i = nex[i]){
        int v = to[i];
        if(v == fa)continue;
        if(siz[v] > siz[id])id = v;
    }
    if(id != 0)dfs1(id, u);
}
signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int _;
    cin >>  _;
    while(_--){
        int n, m;
        cin >> n >> m;
        memset(head, 0, sizeof head);
        tot = 0;
        for(int i = 2; i <= n; i++){
            int u;
            cin >> u;
            f[i] = u;
            add(u, i);
            add(i, u);
        }
        if(m <= 1){
            if(m == 0)cout << 1 << "\n";
            else cout << n + 1 << "\n";
            continue;
        }
        ans = 0;
        dfs(1, 0);
        siz[0] = 0;
        dfs1(1, 0);
        cout << ans << "\n";
    }
    return 0;
}