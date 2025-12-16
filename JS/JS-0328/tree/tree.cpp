#include<bits/stdc++.h>
using namespace std;

typedef long long i64;
const i64 maxn = 9000, maxm = 900;
i64 c, t, n, m;
i64 fa[maxn], d[maxn];
vector <i64> v[maxn];
i64 f[maxn];
i64 g[maxn];
void dfs(i64 u){//cout << u << ' ' << v[u].size() << '\n';
    if(v[u].size() == 0){
        f[u] = 1;
        g[u] = 0;
        return;
    }
    i64 maxx = 0;
    bool flg = true;
    for(i64 i=0;i<v[u].size();++i){
        dfs(v[u][i]);
        maxx = max(maxx, g[v[u][i]]);
        f[u] += f[v[u][i]];
        if(d[v[u][i]] != 0){
            flg = false;
        }
    }
    if(flg){
        f[u] = v[u].size() + 2;
        g[u] = v[u].size();
        return;
    }
    g[u] = maxx + 1;
    f[u] += g[u] + 1;
    //for(i64 i=0;i<=m;++i){
    //    for(i64 k = i;k>=max(0LL, (long long)(i - v[u].size()));--k){
    //        for(i64 j = 0;j<v[u].size();++j){
    //                    i64 tmp = f[v[u][j]][k];
    //                    for(i64 p=0;p<v[u].size();++p){
    //                        if(p == j) continue;
    //                        tmp += hs[v[u][p]][k];
    //                    }
    //                    tmp -= (i - k);
    //                }
    //        f[u][i] = max(f[u][i], tmp +)
    //    }
    //    
    //}
    //for(i64 i=0;i<=m;++i){
    //    if(i == 0) hs[u][i] = f[u][i];
    //    if(i == 0) continue;
    //    hs[u][i] = max(f[u][i], hs[u][i]);
    //}
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin >> t;
    while(t--){
        memset(fa, 0, sizeof(fa));
        memset(d, 0, sizeof(d));
        memset(f, 0, sizeof(f));
        cin >> n >> m;
        for(i64 i=1;i<=n;++i){
            if(v[i].size()){
                v[i].clear();
            }
        }
        for(i64 i=2;i<=n;++i){
            cin >> fa[i];
            d[fa[i]]++;
            v[fa[i]].push_back(i);
            //cout << fa[i] << '\t' << v[fa[i]].size() << '\n';
        }
        dfs(1);
        //for(i64 i=1;i<=n;++i){
        //    cout << i << ' ' << f[i] << ' ' << g[i] << '\n';
        //}
        cout << f[1] << '\n';
    }
    return 0;
}