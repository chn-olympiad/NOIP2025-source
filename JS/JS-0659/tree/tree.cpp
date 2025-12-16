#include <bits/stdc++.h>
using namespace std;

const int N(8005);
int e[N], nxt[N], head[N], id, num[N], now, n;
bool use[105][105];
int ans;

void add(int x, int y){
    e[++id] = y;
    nxt[id] = head[x];
    head[x] = id;
}

int dfs1(int u){
    int res(0);
    for(int i = head[u]; i; i = nxt[i]){
        int v = e[i];
        res += dfs1(v);
        for(int j = 0; j < n; j++) use[u][j] |= use[v][j];
    }
    use[u][num[u]] = 1;
    for(int i = 0; i <= n; i++){
        if(!use[u][i]) return res + i;
    }
}

void dfs(int u){
    if(u > n){
        memset(use, 0, sizeof use);
        ans = max(ans, dfs1(1));
        return;
    }
    for(int i = 0; i < n; i++) num[u] = i, dfs(u + 1);
}

int dfs2(int u){
    if(!head[u]){
        now = 0;
        return 1;
    }
    int res(0), uu(-1);
    for(int i = head[u]; i; i = nxt[i]){
        int v = e[i];
        res += dfs2(v);
        uu = max(uu, now);
    }
    uu++;
    now = uu;
    return res + uu + 1;
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while(T--){
        int m;
        cin >> n >> m;
        memset(head, 0, sizeof head);
        for(int i = 2; i <= n; i++){
            int p;
            cin >> p;
            add(p, i);
        }
        if(m == 1){
            cout << n + 1 << '\n';
            continue;
        }
        if(n <= 9){
            dfs(1);
            cout << ans << '\n';
        }else{
            cout << dfs2(1) << '\n';
        }
    }
    return 0;
}
