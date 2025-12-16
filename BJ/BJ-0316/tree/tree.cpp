#include <iostream>
#include <vector>
using namespace std;
#define MAXN 8005
#define MAXM 805
#define int long long
int dp[MAXN][MAXM],reg[MAXN][MAXM],tst[MAXN],sz[MAXN],n,m,t;
vector<int> edge[MAXN];
void set_tst(int u,int fa){
    for(int v:edge[u]){
        if(v==fa) continue;
        set_tst(v,u);
        sz[u]+=sz[v];
        tst[u]=max(tst[u],tst[v]);
    }
    sz[u]++;
    tst[u]+=sz[u];
}
void get_dp(int u,int fa){
    int tmp=0;
    for(int v:edge[u]){
        if(v==fa) continue;
        get_dp(v,u);
        tmp++;
        for(int j=2;j<=m;j++)
            reg[u][j]=max(dp[v][j]-dp[v][1],reg[u][j]);
        reg[u][1]+=dp[v][1];
    }
    for(int j=1;j<=m;j++){
        //cout<<"IN"<<u<<' '<<j<<' '<<reg[u][j+1]<<' '<<reg[u][1]<<' '<<j*tst[u]+j*(j-1)/2<<endl;
        dp[u][j]=max(reg[u][j+1]+reg[u][1],tst[u]+sz[u]*(j-1)+j*(j-1)/2);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;m++;
        for(int i=1;i<n;i++){
            int x;
            cin>>x;
            edge[i+1].push_back(x);
            edge[x].push_back(i+1);
        }
        set_tst(1,0);
        get_dp(1,0);
        cout<<dp[1][1]<<endl;
        for(int i=1;i<=n;i++)
            for(int j=1;j<=m;j++){
                //cout<<i<<' '<<j<<':'<<dp[i][j]<<endl;
                dp[i][j]=reg[i][j]=0;
            }
        for(int i=1;i<=n;i++)
            edge[i].clear(),sz[i]=tst[i]=0;
    }
    return 0;
}
