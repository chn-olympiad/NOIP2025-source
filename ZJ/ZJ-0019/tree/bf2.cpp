#include<bits/stdc++.h>
#define pb push_back
using namespace std;
const int maxn=8005;
int N,M,Fa[maxn],Dep[maxn];
vector<int> F[maxn][maxn];
vector<int> E[maxn];
void dfs(int x){
    for(int v:E[x]) dfs(v);
    for(int i=1;i<=Dep[x];i++){
        F[x][i].resize(Dep[x]+1);
        for(int j=1;j<=Dep[x];j++)
         F[x][i][j]=max(i,j);
    }
    for(int i=1;i<=Dep[x];i++){
        int ret=0;
        for(int v:E[x]) ret+=F[v][i][1];
        for(int v:E[x]) {
            for(int j=1;j<=Dep[x];j++)
             F[x][i][j]=max(F[x][i][j],ret-F[v][i][1]+F[v][i][j+1]+max(i,j));
        }
    }
    for(int i=1;i<=Dep[x];i++){
        int ret=-1e9;
        for(int j=1;j<=i;j++) ret=max(ret,F[x][j][i]);
        for(int j=1;j<=Dep[x];j++) F[x][j][i]=max(F[x][j][i],ret);
    }
}
void solve(){
    cin>>N>>M;
    for(int i=1;i<=N;i++) E[i].clear();Dep[1]=1;
    for(int i=2;i<=N;i++) cin>>Fa[i],E[Fa[i]].pb(i),Dep[i]=Dep[Fa[i]]+1;
    // for(int i=0;i<=N;i++) for(int j=0;j<=N;j++) H[i][j]=-1e9;
    dfs(1);
    cout<<F[1][1][1]<<'\n';
}
int main(){
    // freopen("tree.in","r",stdin);
    // freopen("tree.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int T;cin>>T;while(T--) solve();
    return 0;
}