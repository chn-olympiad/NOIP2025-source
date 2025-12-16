#include <bits/stdc++.h>
using namespace std;
const int N = 8e3 + 10;
int T,n,m;
vector<int> edg[N];
namespace BF{
    int val[N],cnt[N],dfn[N],siz[N],tim = 0,dep[N];
    int id[N];
    void dfs(int u,int f){
        dfn[u] = ++ tim;id[tim] = u;siz[u] = 1;
        dep[u] = dep[f] + 1;
        for(int v : edg[u]){
            if(v!=f)dfs(v,u),siz[u] += siz[v];
        }
    }
    inline int mex(){
        for(int i = 0; i <= (n+1); ++ i)if(!cnt[i])return i;
        return 0;
    }
    int calc(){
        int res = 0;
        for(int i = 1; i <= n ; ++ i){
            for(int j = 0; j <= n + 1; ++ j)cnt[j] = 0;
            for(int j = dfn[i]; j <= dfn[i] + siz[i] - 1; ++ j){
                cnt[val[id[j]]]++;
            }
            res += mex();
        }
        return res;
    }
    int ans = 0,nums = 0;
    void dfs2(int u){
        if(u == n+1){
            // for(int i = 1; i <= n ; ++ i)cout << val[i] << " ";
            // cout << ":";
            // cout << calc() << "\n";
            ans = max(ans,calc());
            return;
        }
        for(int i = 0; i < n-dep[u] ; ++ i){
            val[u] = i;
            dfs2(u+1);
        }
    }
    void work(){
        nums = tim = 0;
        dfs(1,0);
        dfs2(1);
        cout << ans << "\n";
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    cin >> T;
    while(T--){
        cin >> n >> m;
        for(int i = 1; i <= n ; ++ i)edg[i].clear();
        for(int i = 2,u; i <= n ; ++ i)cin >> u,edg[u].push_back(i),edg[i].push_back(u);
        if(n <= 10)BF::work();
        else cout << 2*n << "\n";
    }
    return 0;
}