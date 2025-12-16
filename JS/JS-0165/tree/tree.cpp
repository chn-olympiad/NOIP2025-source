#include<bits/stdc++.h>
using namespace std;
#define maxn 8010
#define ll long long
vector<int>edge[maxn];
int n,m,T,siz[maxn],mex[maxn],dma;
ll dp[maxn];
void dfs(int u,int d){
    dma=max(d,dma);
    siz[u]=1;
    dp[u]=0;
    int ma=0,sizvz=0,tp1=0;
    for(int v:edge[u]){
        dfs(v,d+1);
        siz[u]+=siz[v];
        tp1=max(tp1,siz[v]);
        if(siz[v]>=dp[v]){
            sizvz+=siz[v];
        }
        else{
            dp[u]+=dp[v];
            ma=max(ma,mex[v]);
        }
    }
    mex[u]=ma+sizvz+1;
    dp[u]+=mex[u];
    if(sizvz==siz[u]-1&&edge[u].size())dp[u]+=tp1;
    //cout<<u<<" "<<mex[u]<<" "<<siz[u]<<" "<<dp[u]<<endl;
    return;
}
void solv(){
    cin>>n>>m;
    dma=0;
    for(int i=2;i<=n;i++){
        int u;
        cin>>u;
        edge[u].push_back(i);
    }
    dfs(1,0);
    cout<<dp[1]<<endl;

    return;

}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>T;
    while(T--){
        solv();
        for(int i=1;i<=n;i++){
            while(edge[i].size())edge[i].pop_back();
        }
    }
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
