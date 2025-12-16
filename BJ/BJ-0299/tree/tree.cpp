#include<bits/stdc++.h>
using namespace std;
#define int long long
vector<vector<int> > dp[4009];//subtree on i,and least lian=j,max lian=k
vector<int> ggg;
int fa[4009];
vector<int> s[4009];
int dep[4009];
void dfs(int t){
    for(auto v:s[t]){
        dfs(v);
    }
    for(int ma=1;ma<=dep[t];ma++){
        int g;
        g=0;
        for(auto v:s[t]){
            g+=dp[v][1][ma];
        }
        for(auto v:s[t]){
            int c;
            c=g;
            c-=dp[v][1][ma];
            for(int j=1;j<=dep[t];j++){
                dp[t][j][ma]=max(dp[t][j][ma],dp[v][j+1][max(j+1,ma)]+c);
            }
        }
        for(int j=1;j<=dep[t];j++){
            dp[t][j][ma]+=ma;
        }
    }
}
void _main(){
    ggg.clear();
    int n,m;
    cin>>n>>m;
    for(int i=0;i<=m+1;i++){
        ggg.push_back(0);
    }
    for(int i=1;i<=n;i++){
            for(int j=0;j<=m+1;j++)
        dp[i].push_back(ggg);
        s[i].clear();
    }
    dep[1]=1;
    for(int i=2;i<=n;i++){
        cin>>fa[i];
        s[fa[i]].push_back(i);
        dep[i]=dep[fa[i]]+1;
    }
    dfs(1);
    cout<<dp[1][1][1]<<endl;
    for(int i=1;i<=n;i++){
        dp[i].clear();
    }
}
signed main(){
    std::ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        _main();
    }
    return 0;
}
