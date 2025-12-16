#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int x = 0, f = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-') f = -1;
        ch = getchar();
    }
    while(isdigit(ch)){
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}
inline void write(int x){
    if(x < 0) putchar('-'), x = -x;
    if(x > 9) write(x / 10);
    putchar(x % 10 + '0');
    return;
}
int n, m, val[8005];
vector<int> e[8005];
inline void clear(){
    for(int i = 1; i <= n; i++) e[i].clear();
    return;
}
int ztree[8005], ans;
inline void dfs(int u, int fa){
    ztree[u] |= (1 << val[u]);
    for(auto v : e[u]) if(v != fa){
        dfs(v, u);
        ztree[u] |= ztree[v];
    }
    return;
}
inline int mex(int x){
    int res = 0;
    while(x & (1 << res)) res++;
    return res;
}
inline void check(){
    memset(ztree, 0, sizeof(ztree));
    dfs(1, 0);
    int res = 0;
    for(int i = 1; i <= n; i++) res += mex(ztree[i]);
    ans = max(ans, res);
    return;
}
inline void sol(int x){
    if(x > n){
        check();
        return;
    }
    for(int i = 0; i < n; i++){
        val[x] = i;
        sol(x + 1);
    }
    return;
}
inline void Solve(){
    clear();
    n = read(), m = read();
    for(int i = 2; i <= n; i++){
        int p = read();
        e[p].push_back(i); e[i].push_back(p);
    }
    ans = 0;
    sol(1);
    write(ans), putchar('\n');
    return;
}
signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T = read();
    while(T--) Solve();
    return 0;
}