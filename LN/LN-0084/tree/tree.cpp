#include <bits/stdc++.h>
const int MAXN = (1e4 + 7);
const int MAXM = (807);
using namespace std;

namespace L1SkyL{
    void Main();
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    L1SkyL::Main();
    return 0;
}

namespace L1SkyL{
    int n,m,T,ans;
    int fa[MAXN];
    int dep[MAXN];
    int mdep[MAXN];
    int key[MAXN];
    int val[MAXN];
    bool isl[MAXN];
    int siz[MAXN];
    int f[MAXN];
    vector <int> G[MAXN];
    bool cmp(int a,int b){
        if (siz[a] == siz[b]) return mdep[a] > mdep[b];
        return siz[a] > siz[b];
    }
    void dfs1(int u,int fa){
        dep[u] = dep[fa] + 1;
        if (G[fa].size() == 1){
            f[u] = fa;
        }
        else f[u] = f[fa];
        if (G[u].empty()){
            siz[u] = 1;
            mdep[u] = dep[u];
            key[u] = u;
            isl[u] = 1;
        }
        for (int v : G[u]){
            dfs1(v,u);
            siz[u] += siz[v];
            mdep[u] = max(mdep[u],mdep[v]);
            //if ((dep[key[v]] > dep[key[u]]) || ( (dep[key[v]] == dep[key[u]]) && (siz[fa[key[v]]] > siz[fa[key[u]]])) ) key[u] = key[v];
        }   
    }
    int dfs2(int u,int fa,int now){
        if (isl[u]){
            int i = u;
            if ((dep[i] - dep[f[i]] + 1) * (dep[i] - dep[f[i]]) / 2 < (dep[f[i]] + 1) * (dep[i] - dep[f[i]])){
                val[u] = now + 1;
            }
            else {
                ans += 1;
                val[u] = 0;
            }
            return val[u];
        }
        sort(G[u].begin(),G[u].end(),cmp);
        int nnow = 0;
        for (int v : G[u]){
            nnow = dfs2(v,u,nnow);
            val[u] = max(val[u],val[v] + 1);
        }
        ans += val[u] + 1;
        return val[u];
    }

    void Main(){
        cin >> T;
        while (T--){
            ans = 0;
            cin >> n >> m;
            for (int i = 2;i <= n;++i){
                cin >> fa[i];
                G[fa[i]].push_back(i);
            }
            dep[1] = 0;
            dfs1(1,0);
            sort(G[1].begin(),G[1].end(),cmp);
            dfs2(1,0,-1);
            cout << ans << "\n";
        }
    }
}