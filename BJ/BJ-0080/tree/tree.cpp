#include<algorithm>
#include<iomanip>
#include<cstring>
#include<iostream>
using namespace std;
#define int long long
const int N = 1e4;
int t;
int edge[N], nxt[N], head[N];
int tot;
int fa[N], sz[N], son[N], id[N];
int ans;
int n, m;
int cnt = 0;

void init(){
    ans = 0;
    cnt = 0;
    memset(edge, 0, sizeof(edge));
    memset(fa, 0, sizeof(fa));
    memset(nxt, 0, sizeof(nxt));
    memset(head, 0, sizeof(head));
    memset(sz, 0, sizeof(sz));
    memset(id, 0, sizeof(id));
}

void add(int x, int y){
    edge[++tot] = y;
    nxt[tot] = head[x], head[x] = tot;
}

void dfs1(int u){
    sz[u] = 1;
    for (int i = head[u];i; i = nxt[i]){
        int j = edge[i];
        dfs1(j);
        sz[u] += sz[j];
        if (sz[j] >= sz[son[u]]) son[u] = j;
    }
}

void dfs2(int u){
    if (!son[u]) {
        id[u] = cnt++;
        return;
    }
    dfs2(son[u]);
     //cout << "son " << son[u] << " id " << id[son[u]] +1 << endl;
    if (son[son[u]] != 0) ans += id[son[u]] + 1;
    for (int i = head[u];i;i = nxt[i]){
        int j = edge[i];
        if (j == son[u]) continue;
        dfs2(j);
    }
    id[u] = cnt ++;
}

void oper(){
    init();
    cin >> n >> m;
    for (int i = 2; i <= n; i++){
        int x;
        cin >> x;
        add(x, i);
    }
    dfs1(1);
    dfs2(1);
    //cout << "id1 +_ 1" << id[1] + 1 << endl;
    ans += id[1] + 1;
    ans += 1;
    cout << ans;
}

signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> t;
    while (t--){oper();}

    return 0;

}
