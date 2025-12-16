#include<bits/stdc++.h>
using namespace std;
const int N=8010;
vector<int> ve[N];
int n,m,fa[N],dep[N],last=0,lid=1,ans,sum,t;
bool vis[N];
void dfs(int x,int f){
    dep[x]=dep[f]+1;
    // cout<<f<<" "<<x<<'\n';
    if(dep[x]>sum)lid=x;
    for(auto it:ve[x]){
        if(it==f)continue;
        dfs(it,x);
    }
}
void dfs1(int x){
    if(x==0)return ;
    vis[x]=1;
    ans+=dep[x]+1;
    dfs1(fa[x]);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>t;
    while(t--){
        ans=0;
        lid=1;
        sum=1;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            ve[i].clear();
        }
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            ve[x].push_back(i);
            fa[i]=x;
        }
        dep[0]=-1;
        dfs(1,0);
        dfs1(lid);
        for(int i=1;i<=n;i++){
            if(vis[i]){
                vis[i]=0;
                continue;
            }
            ans+=dep[i];
        }
        cout<<ans<<'\n';
    }
    return 0;
}