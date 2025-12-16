#include<bits/stdc++.h>
using namespace std;
const int N=1e4+7;
typedef long long ll;
int n,m,p[N],t,ans,dep[N];
vector<int>son[N];
void dfs(int x,int fa){
    dep[x]=dep[fa]+1;
    for(int i=0;i<son[x].size();i++){
        dfs(son[x][i],x);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>t;
    while(t--){
        memset(p,0,sizeof(p));
        memset(dep,0,sizeof(dep));
        dep[0]=-1;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            son[p[i]].push_back(i);
        }
        ans=0;dfs(1,0);
        for(int i=n;i>=1;i--){
            if(!son[i].size())continue;
            ans+=son[i].size()+m-dep[i];
            son[i].clear();
        }
        cout<<ans<<'\n';
    }
    return 0;
}