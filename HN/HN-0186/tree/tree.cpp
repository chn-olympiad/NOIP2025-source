#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
int T,n,m,md;
const int N = 8e3+10;
int fa[N],dep[N],siz[N];
vector<int> g[N];
void dfs(int x){
    dep[x]=dep[fa[x]]+1;
    md=max(md,dep[x]);
    siz[x]=1;
    for(auto v:g[x]){
        dfs(v);
        siz[x]+=siz[v];
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        md=0;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            g[fa[i]].push_back(i);
        }
        dep[0]=-1;
        dfs(1);
        cout<<md*n-1<<endl;
        for(int i=1;i<=n;i++){
            g[i].clear();
        }
    }
    return 0;
}