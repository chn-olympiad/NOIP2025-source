#include<bits/stdc++.h>
const int N=1e5+10;
std::vector<int> to[N];
int f[N],ans;
void dfs(int u){
    for(int v:to[u]){
        dfs(v);
        f[u]=std::max(f[u],f[v]+1);
    }
    ans+=f[u];
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;scanf("%d",&T);
    while(T--){
        int n,m;scanf("%d%d",&n,&m);
        for(int i=2,p;i<=n;i++) scanf("%d",&p),to[p].push_back(i);
        if(m==2){
            printf("%d\n",n-1);
            continue;
        }
        ans=0;dfs(1);printf("%d\n",ans);
    }
}