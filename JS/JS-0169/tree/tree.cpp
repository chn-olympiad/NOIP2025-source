#include <bits/stdc++.h>
using namespace std;

struct node{
    int fa, a, size, wc, lf, dep, ans;
    vector<int>to;
}G[8008];

void add(int u, int v){
    G[u].to.push_back(v);
}

void dfs(int u) {
    for(auto v : G[u].to) {
        G[v].dep = G[u].dep + 1;
        dfs(v);
        G[u].size += G[v].size;
    }
    int wc = -1;
    for(auto v : G[u].to) {
       if(wc == -1 || G[v].size > G[wc].size) {
           wc = v;
       }
    }
    G[u].wc = wc;

    // cout << u << ": " << G[u].dep << "\n";
}

void dfsl(int u, int lf) {
    G[u].lf = lf;
    for(auto v : G[u].to) {
       if( v == G[u].wc ) dfsl(v,lf);
       else dfsl(v, v);
    }
    // cout << u << ": " << G[u].lf << "\n";
}

void dfs2(int u) {
    if( G[u].to.empty() ){
        G[u].ans = 1;
        return;
    }

    dfs2( G[u].wc );
    G[u].ans = G[ G[u].wc ].ans;
    int cnt = G[ G[u].wc ].a + 1;

    for(auto v : G[u].to) {
        if( v == G[u].wc ) continue;
        dfs2(v);
        if(G[v].size *(G[u].dep+1) > G[v].ans ) {
            cnt += G[v].size;
        }
        else G[u].ans += G[v].ans;
    }

    G[u].a = cnt;
    G[u].ans += G[u].a+1;
    
    // cout << u << ": " << G[u].a << "\n";
}

int n,m;
int ans;
void solve() {
    ans = 0;
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        G[i].a = 0;
        G[i].size = 1;
        G[i].wc = -1;
        G[i].lf = -1;
        G[i].dep = 0;
        G[i].ans = 0;
        G[i].to.clear();
    }
    for(int i=2;i<=n;i++) {
        cin >> G[i].fa;
        add(G[i].fa, i);
    }
    dfs(1);
    dfsl(1,1);
    dfs2(1);
    cout << G[1].ans << "\n";
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t; cin >> t;
    while(t--) solve();
    return 0;
}