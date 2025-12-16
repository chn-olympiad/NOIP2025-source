#include<bits/stdc++.h>
using namespace std;
int dp[8005],dep[8005],n,m,t,c,fa;
vector<int>G[8005];
struct cmp{
    bool operator()(int a,int b){
        return dep[a]!=dep[b]?dep[a]<dep[b]:dp[a]<dp[b];
    }
};
multiset<int,cmp>val[8005];
void dfs(int x){
    if(!G[x].size()){
        val[x].insert(x);
        dp[x]=1;
        return;
    }
    for(auto d:G[x]){
        dep[d]=dep[x]+1;
        dfs(d);
        dp[x]=max(dp[x],dp[d]+1);
    }
    int mx=0;
    for(auto d:G[x])
        if(dp[x]==dp[d]+1) mx=d;
    for(auto d:G[x]){
        if(d==mx) continue;
        if(val[x].size()<val[d].size()) swap(val[x],val[d]);
        for(auto p:val[d]) val[x].insert(p);
        val[d].clear();
    }
    while(!val[x].empty()){
        if(dp[*val[x].begin()]<dep[x]+1){
            dp[x]++;
            dp[*val[x].begin()]=0;
            val[x].erase(val[x].begin());
        }else break;
    }
    if(val[x].size()<val[mx].size()) swap(val[x],val[mx]);
    for(auto d:val[mx]) val[x].insert(d);
    val[x].insert(x);
    val[mx].clear();
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) G[i].clear();
        for(int i=1;i<=n;i++){
            val[i].clear();
            dp[i]=0;
        }
        for(int i=2;i<=n;i++){
            cin>>fa;
            G[fa].push_back(i);
        }
        dfs(1);
        int ans=0;
        for(int i=1;i<=n;i++) ans+=dp[i];
        cout<<ans<<endl;
    }
    return 0;
}
