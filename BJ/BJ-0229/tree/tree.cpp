#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn = 8005;
struct navi{
    int to, next;
}edge[maxn];
int t, head[maxn], tot, pa[maxn], n, m;
void add(int u, int v){
    edge[++tot].next = head[u];
    edge[tot].to = v;
    head[u] = tot;
}
int depth[maxn], heavy[maxn], son[maxn];
void dfs1(int u){
    depth[u] = depth[pa[u]] + 1;
    son[u] = 1;
    int heavy_id = -1, heavy_son = 0;
    for(int i = head[u]; i; i = edge[i].next){
        int v = edge[i].to;
        dfs1(v);
        son[u] += son[v];
        if(son[v] > heavy_son){
            heavy_id = v;
            heavy_son = son[v];
        }
    }
    heavy[u] = heavy_id;
    //cout << u << ' ' << heavy[u] << '\n';
}
bool flag_main[maxn], flag_sub[maxn];
int ans = 0, valve[maxn], fa_nums[maxn];
void dfs2(int u, bool save){
    if(depth[u] == m || head[u] == 0){
        int i = 0;
        if(save == false){
            while(flag_sub[i]) i++;
            flag_sub[i] = true;
            if(i == 0) ans += i + 1;
            valve[u] = i;
        }
        else{
            while(flag_main[i]) i++;
            flag_main[i] = true;
            if(i == 0) ans += i + 1;
            valve[u] = i;
        }
        return ;
    }
    if(heavy[u] != -1) dfs2(heavy[u], true);
    int now_ans = ans;
    for(int i = head[u]; i; i = edge[i].next){
        int v = edge[i].to;
        if(heavy[u] == v) continue;
        dfs2(v, false); // 0 1... gongxian
    }
    if(depth[u] * son[u] >= ans - now_ans){ //jiezhe
        ans = now_ans;
        for(int i = head[u]; i; i = edge[i].next){
            int v = edge[i].to;
            if(heavy[u] == v) continue;
            dfs2(v, true);
        }
    }
    int i = 0;
    if(!save){
        while(flag_sub[i]) i++;
        flag_sub[i] = true;
        ans += i + 1;
        valve[u] = i;
        memset(flag_sub, 0, sizeof(flag_sub));
    }
    else{
        while(flag_main[i]) i++;
        flag_main[i] = true;
        ans += i + 1;
        valve[u] = i;
    }
    //cout << u << ' ' << valve[u] << '\n';
}
void init(){
    tot = 0;
    memset(edge, 0, sizeof(edge));
    memset(head, 0, sizeof(head));
    memset(flag_main, 0, sizeof(flag_main));
    memset(flag_sub, 0, sizeof(flag_sub));
    memset(valve, -1, sizeof(valve));
    ans = 0;
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin.tie(0), cout.tie(0), cin.sync_with_stdio(0);
    cin >> t;
    while(t--){
        init();
        cin >> n >> m;
        for(int i = 2, fa; i <= n; i++){
            cin >> fa;
            add(fa, i), pa[i] = fa;
        }
        depth[0] = -1;
        dfs1(1);
        dfs2(1, true);
        //for(int i = 1; i <= n; i++) cout << valve[i] << ' ';
        cout << ans << '\n';
    }
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
