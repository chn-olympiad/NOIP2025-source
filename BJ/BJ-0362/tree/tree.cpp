#include<bits/stdc++.h>

using namespace std;

typedef long long LL;
const int N=8010;

int n,m;
vector<int> G[N];
LL dp[20][10000];

void dfs(int x){
    for(int i=0;i<=n;++i) dp[x][1<<i]=0;
    for(int y:G[x]){
        dfs(y); LL f[10000];
        memcpy(f,dp[x],sizeof(dp[x]));
        for(int i=1;i<(1<<n);++i)
            for(int j=1;j<(1<<n);++j)
                dp[x][i|j]=max(dp[x][i|j],f[i]+dp[y][j]);
    }
    for(int i=1;i<(1<<n);++i){
        int j=0;
        while((i>>j)&1) ++j;
        dp[x][i]+=j;
    }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int T; cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;++i) for(int j=0;j<(1<<n);++j) dp[i][j]=-1e18;
        for(int i=1;i<=n;++i) G[i].clear();
        for(int i=2;i<=n;++i){
            int x; cin>>x;
            G[x].push_back(i);
        }
        dfs(1);
        LL Ans=0;
        for(int i=1;i<(1<<n);++i) Ans=max(Ans,dp[1][i]);
        cout<<Ans<<endl;
    }
    return 0;
}