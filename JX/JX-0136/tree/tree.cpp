#include <bits/stdc++.h>
using namespace std;
#define int long long
const int nn=22;
int tes,n,m;
int ans,b[nn],fa[nn];
vector<int>g[nn];
struct node{
    int u,v;
};
node js(int x){
    int num=0,vs=0;
    for(int v:g[x]){
        node e=js(v);
        num+=e.u,vs|=e.v;
    }
    vs|=(1<<b[x]);
    for(int i=0;i<=n+1;i++){
        if((vs&(1<<i))==0){
            num+=i;
            break;
        }
    }
    return {num,vs};
}
void dfs(int x){
    if(x==n+1){
        ans=max(ans,js(1).u);
        return;
    }
    for(int i=0;i<=n;i++){
        b[x]=i;
        dfs(x+1);
        b[x]=0;
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>tes;
    while(tes--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)g[i].clear();
        for(int i=2;i<=n;i++)cin>>fa[i],g[fa[i]].push_back(i);
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
