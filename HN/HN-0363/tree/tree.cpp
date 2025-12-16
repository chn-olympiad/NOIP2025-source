#include <bits/stdc++.h>
using namespace std;
vector<int> g[200005];
int Max=0,Ans=0,a[10],tong[10];
void Dfs(int cur){
    tong[a[cur]]=1;
    for(int i=0;i<g[cur].size();i++){
        int v=g[cur][i];
        Dfs(v);
    }
}
void dfs(int cur){
    for(int i=0;i<g[cur].size();i++){
        int v=g[cur][i];
        dfs(v);
    }
    memset(tong,0,sizeof(tong));
    Dfs(cur);
    int id=0;
    while(tong[id]){
        id++;
    }
    Ans+=id;
}
int n;
void dfss(int id){
    if(id>n){
        Ans=0;
        dfs(1);
        Max=max(Max,Ans);
        return;
    }
    for(int j=0;j<=n;j++){
        a[id]=j;
        dfss(id+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        int m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            g[i].clear();
            a[i]=0;
            tong[i]=0;
        }
        for(int i=2;i<=n;i++){
            int f;
            cin>>f;
            g[f].push_back(i);
        }
        Max=0;
        Ans=0;
        dfss(1);
        cout<<Max<<'\n';
    }
    return 0;
}