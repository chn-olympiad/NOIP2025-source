#include<bits/stdc++.h>
using namespace std;
bool st;
namespace _wrk{;
#define int long long
// int dp[403][403][403];
vector<vector<int>>dp[4003];
int siz[8003];
vector<int>g[8003];
int und;
void dfs(int now,int fa){
    siz[now]=1;
    vector<vector<int>>rc(1,vector<int>(2,und));
    rc[0][1]=0;
    int w=0;
    for(auto x:g[now])if(x!=fa){
        dfs(x,now);
        vector<vector<int>>pc(max(siz[x],w)+2,vector<int>(siz[now]+siz[x]+1,und));
        for(int i=0;i<=w;i++){
            for(int j=0;j<=siz[now];j++)if(rc[i][j]>=0){
                for(int k=0;k<=siz[x];k++){
                    for(int l=0;l<=siz[x];l++)if(dp[x][k][l]>=0){
                        pc[max(i,k)][j+l]=max(pc[max(i,k)][j+l],rc[i][j]+dp[x][k][l]);;
                    }
                }
            }
        }
        siz[now]+=siz[x];
        w=max(w,siz[x]);
        rc=pc;
    }
    // if(now==2)cout<<' '<<rc[1][2]<<endl;
    dp[now]=vector<vector<int>>(siz[now]+1,vector<int>(siz[now]+1,und));
    for(int i=0;i<rc.size();i++){
        for(int j=0;j<rc[i].size();j++){
            dp[now][i][j]=rc[i][j];
        }
    }

    for(int i=0;i<siz[now];i++){
        for(int j=1;j<=siz[now];j++){
            dp[now][i+1][j-1]=max(dp[now][i+1][j-1],dp[now][i][j]);
        }
    }
    // cout<<"!!!"<<now<<endl;
    for(int i=0;i<=siz[now];i++){
        for(int j=0;j<=siz[now];j++){
            dp[now][i][j]+=i;
            // if(dp[now][i][j]>=0)cout<<dp[now][i][j]<<' ';
            // else cout<<"- ";
        }
        // cout<<endl;
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int t;
    cin>>t;
    while(t--){
        und=-1e17/2;
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++)g[i].clear();
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            // p=i-1;
            g[p].push_back(i);
        }
        dfs(1,0);
        int ans=-1e18;
        for(int i=0;i<=n;i++){
            for(int j=0;j<=n;j++){
                ans=max(ans,dp[1][i][j]);
            }
        }
        cout<<ans<<'\n';

    }
    return 0;
}
}
bool en;
signed main(){
    #ifdef DEBUG
    cerr<<fixed<<setprecision(4)<<fabs(&en-&st)/1048576.0<<"MB\n";
    #endif
    return _wrk::main(),0;
}