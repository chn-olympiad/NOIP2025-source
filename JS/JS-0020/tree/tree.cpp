#include<bits/stdc++.h>
using namespace std;
#define fr first
#define sc second
#define P pair<int,int>
#define pb push_back
#define lowbit(x) (x&(-x))
typedef long long ll;
int c[20];
vector<int> g[20];
int n;
int ans;
int vis[20][20];
void dfs(int x){
    //cout<<x<<" ";
    vis[x][c[x]]=1;
    for(int i=0;i<g[x].size();i++){
        int u=g[x][i];
        dfs(u);
        for(int j=0;j<n;j++) vis[x][j]|=vis[u][j];
    }
}
void check(){
    for(int i=0;i<n;i++) for(int j=0;j<n;j++) vis[i][j]=0;
    dfs(0);
    //cout<<endl;
    int sum=0;
    for(int i=0;i<n;i++){
        int mex=0;
        while(vis[i][mex]) mex++;
        sum+=mex;
    }
    ans=max(ans,sum);
}
void rec(int x){
    if(x==n){
        check();
        return;
    }
    for(int i=0;i<n;i++){
        c[x]=i;
        rec(x+1);
    }
}
void solve(){
    int m;
    cin>>n>>m;
    ans=0;
    for(int i=0;i<n+2;i++) g[i].clear();
    for(int i=1;i<n;i++){
        int x;cin>>x;x--;
        g[x].pb(i);
    }
    //c[0]=3;c[1]=2;c[2]=c[3]=0;c[4]=1;
    //check();
    //cout<<ans<<endl;
    rec(0);
    cout<<ans<<endl;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;cin>>t;
    while(t--) solve();
    return 0;
}