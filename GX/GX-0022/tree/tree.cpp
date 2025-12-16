#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF = 0x3f3f3f3f;
const int maxn = 8005;

int t;
int n, m;
int fa[maxn];
vector<int> e[maxn];
ll mx[maxn];
ll p[maxn];
ll son[maxn];
void dfs(int u){
    mx[u] = 1, p[u] = 0;
    if(e[u].size() == 1) return;
    for(int v : e[u]){
        if(v == fa[u]) continue;
        dfs(v);
        if(mx[son[u]] < mx[v]) son[u] = v;
    }
    p[u] = p[son[u]] + 1;
    mx[u] = mx[son[u]] + 1;

    for(int v : e[u]){
        if(v == fa[u])continue;
        if(v == son[u]) continue;
        //printf("visit %d at %d\n", v, u);
        p[v] = p[u];
        if(e[v].size() == 1)
            if(p[v] == 0) mx[v] = 1;
            else mx[v] = 0;
        else mx[v] = mx[son[v]];
        mx[u]++;
        p[u]++;
    }
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 1; i <= n; i++) e[i].clear();
        memset(p, 0, sizeof p);
        memset(mx, 0, sizeof mx);
        memset(son, 0, sizeof son);
        memset(fa, 0, sizeof fa);
        p[0] = -1, mx[0] = 0;
        for(int i = 2; i <= n; i++){
            int x;
            cin >> x;
            e[x].push_back(i);
            e[i].push_back(x);
            fa[i] = x;
        }
        //cout <<"show edge\n";
        //for(int i = 1; i <= n; i++){
        //    for(int v : e[i]) cout <<v << ' ';
        //    cout <<'\n';
        //}
        //cout <<"show edge\n";

        dfs(1);
        ll ans = 0;
        //for(int i = 1; i <= n; i++){
        //    cout << p[i] <<' ';
        //}cout <<'\n';
        for(int i = 1; i <= n; i++){
        //    cout << mx[i] <<' ';
            ans += mx[i];
        }
        cout << ans << '\n';
    }
}
