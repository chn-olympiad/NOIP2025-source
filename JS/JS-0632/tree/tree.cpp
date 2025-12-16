#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int len=8e3+5;
ll T,n,m,id[len],dep[len],p[len][12];
ll ans;
vector<int>e[len];
void dfs(int u,int fa){
    dep[u]=dep[fa]+1;
    p[u][0]=fa;
    for(int i=1;i<=10;i++){
        p[u][i]=p[p[u][i-1]][i-1];
    }
    for(int i=0;i<e[u].size();i++){
        int v=e[u][i];
        if(v!=fa) dfs(v,u);
    }
    return;
}
bool cmp(int x,int y){
    return dep[x]>dep[y];
}
int lowbit(int x){
    return x&(-x);
}
int lca(int x,int y){
    if(dep[x]<dep[y]) swap(x,y);
    int l=dep[x]-dep[y];
    while(l>0){
        int add=lowbit(l);
        x=p[x][(int)log2(add)];
        l-=add;
    }
    if(x==y) return y;
    for(int i=10;i>=1;i--){
        if(p[x][i]!=p[y][i]){
            x=p[x][i],y=p[y][i];
        }
    }
    return p[x][0];
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int f;
            id[i]=i;
            cin>>f;
            e[f].push_back(i);
            e[i].push_back(f);
        }
        dep[1]=1;
        dfs(1,0);
        sort(id+1,id+1+n,cmp);
        int dst=id[1];
        e[1].clear();
        ans=dep[dst];
        for(int i=2;i<=n;i++){
            e[i].clear();
            int j=id[i];
            int fa=lca(dst,j);
            ans+=max(dep[fa],dep[j]-dep[fa]);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
