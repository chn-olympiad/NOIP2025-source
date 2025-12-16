#include <bits/stdc++.h>
#define MAXN 8003
using namespace std;
int T;
int n,m;
int p[MAXN];
bool is_lf[MAXN];
vector <int> son[MAXN];
int size[MAXN];
void dfs(int u){
    for (auto v:son[u]){
        size[u]+=size[v];
        dfs(v);
    }
    size[u]+=1;
    return;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while (T--){
        cin>>n>>m;
        for (int i=2;i<=n;i++) cin>>p[i]; 
        for (int i=2;i<=n;i++){
            son[p[i]].push_back(i);
        }
        dfs(1);
        int ans=0;
        for (int i=1;i<=n;i++){
            if (son[i].empty()) continue;
            else ans+=size[i]+1;
        }
        cout<<ans<<'\n';
        for (int i=1;i<=n;i++) son[i].clear();
    }
    return 0;
}