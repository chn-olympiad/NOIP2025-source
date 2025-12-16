#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>g[100100];
int  f[8080][880];
int sz[100100];
int ff[8080][880];
void dfs(int x){
    sz[x]=1;
    for (int i=0;i<=m;i++)
    f[x][i]=0;//max(i,j)+1;
    for (auto y:g[x]){
        dfs(y),sz[x]+=sz[y];
    }
    for (int i=0;i<=m;i++)
    ff[x][i]=0;
    for (auto y:g[x]){
        for (int i=0;i<=m;i++)
        ff[x][i]+=f[y][i];
    }
    // for (int i=0;i<=m;i++)
    // f[x][0]=max(f[x][0],ff[x][0]);
    for (auto y:g[x]){
        for (int i=0;i<m;i++)
        f[x][i]=max(f[x][i],f[y][i+1]+ff[x][i]-f[y][i]);
    }

    for (int i=0;i<=m;i++)
    f[x][i]+=i+1;
    for (int i=0;i<=m;i++){
        if(i)f[x][i]=max(f[x][i],f[x][i-1]);
    }
    // for (int i=0;i<=m;i++)
    // for (int j=0;j<=m;j++)
    // cout<<x<<"!!"<<i<<" "<<j<<" "<<f[x][i][j]<<"\n";
}
void solve(){
    cin>>n>>m;
    // n=360,m=360;
    for (int i=1;i<=n;i++)g[i].clear();
    // for (int i=1;i<=n;i++)
    // for (int j=0;j<=m;j++)
    // f[i][j].resize(m+2);
    for (int i=2,x;i<=n;i++)
    cin>>x,
    // x=i-1,
    g[x].push_back(i);
    dfs(1);
    cout<<f[1][0]<<"\n";
    // exit(0);
}
int main(){
    // freopen("tree.in","r",stdin);
    // freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int T;
    // T=5;
    cin>>T;
    while(T--)solve();
}