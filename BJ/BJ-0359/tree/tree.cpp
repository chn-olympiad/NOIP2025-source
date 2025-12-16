#include<bits/stdc++.h>
using namespace std;
int n,m,way[20],have[20][20],maxx;
vector<int>e[8010];
int ans(int x){
    int sum=0;
    have[x][way[x]]=1;
    for(int to:e[x]){
        sum+=ans(to);
        for(int i=0;i<n;i++)have[x][i]=max(have[x][i],have[to][i]);
    }
    for(int i=0;i<n;i++){
        if(have[x][i]==0){
            sum+=i;
            return sum;
        }
    }
    sum+=n;
    return sum;
}
void dfs(int x){
    if(x>n){
        for(int i=1;i<=n;i++)for(int j=0;j<n;j++)have[i][j]=0;
        int now=ans(1);
        maxx=max(maxx,now);
        return;
    }
    for(int i=0;i<n;i++){
        way[x]=i;
        dfs(x+1);
    }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)e[i].clear();
    for(int i=1,u,v;i<n;i++){
        cin>>v;
        e[v].push_back(i+1);
    }
    maxx=0;
    dfs(1);
    cout<<maxx<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}
