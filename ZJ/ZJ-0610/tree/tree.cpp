#include <bits/stdc++.h>
#define fre {freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);}
#define qr {ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);}
#define N 8005
#define int long long
using namespace std;

int n,m;
int t;
int p[N];
int son[N];
int v_cnt[N];
int d[N],siz[N];
int max_son[N],top[N];
int vis[N];
vector<int> g[N];

bool is_only_leaf(int u){
    for(int i = 0;i < g[u].size();i++){
        int v = g[u][i];
        if(son[v] != 0 && d[v] > d[u]) return 0;
    }
    return 1;
}

void dfs0(int fa,int u){
    d[u] = d[fa] + 1;
    for(int i = 0;i < g[u].size();i++){
        int v = g[u][i];
        if(v == fa) continue;
        dfs0(u,v);
    }
    return ;
}

void dfs1(int fa,int u){
    if(!son[u]) return ;
    for(int i = 0;i < g[u].size();i++){
        int v = g[u][i];
        if(v == fa) continue;
        dfs1(u,v);
    }
    int cnt = 0;
    int leaf_cnt = 0;
    int v_cnt_n = 0;
    for(int i = 0;i < g[u].size();i++){
        int v = g[u][i];
        if(v == fa) continue;
        if(!son[v]) leaf_cnt++;
        else v_cnt_n = max(v_cnt_n,v_cnt[v]);
    }
    v_cnt[u] = max(leaf_cnt,v_cnt_n+1);
    return ;
}

int ans = 0;

void dfs2(int fa,int u){
    if(!son[u] || vis[u]) return ;
    vis[u] = 1;
    for(int i = 0;i < g[u].size();i++){
        int v = g[u][i];
        if(v == fa || !son[v]) continue;
        if(is_only_leaf(v)) ans += son[v] + 2;//cout << ans << ' ' << v << '\n';
        else dfs2(u,v);
    }
    ans += v_cnt[u] + 1;//,cout << ans << ' ' << u <<'\n';
    return ;
}

signed main(){
	fre;
	qr;
    cin >> t;
    while(t--){
        ans = 0;
        memset(vis,0x00,sizeof vis);
        memset(son,0x00,sizeof son);
        memset(d,0x00,sizeof d);
        memset(siz,0x00,sizeof siz);
        for(int i = 0;i < n;i++) g[i].clear();
        cin >> n >> m;
        
        for(int i = 1;i <= n-1;i++) {
            cin >> p[i];
            g[p[i]].push_back(i);
            g[i].push_back(p[i]);
            son[p[i]]++;
        }
        top[1] = 1;
        dfs0(0,1);
        dfs1(0,1);
        dfs2(0,1);
        // for(int i = 1;i <= n;i++) cout << v_cnt[i] << ' ';
        // cout << '\n';
        cout << ans << '\n';
    }
    return 0;
}