#include<bits/stdc++.h>
using namespace std;
const int kmaxn=360+10,kl=800+10,Mi=-1e9;
bool P0;
int T,n,m,fa[kmaxn],dl[kmaxn][kmaxn],sz[kmaxn];
int dp[kmaxn][kmaxn][kmaxn];
vector<int>to[kmaxn];
bool P1;
void dfs(int x,int f){
    sz[x]=1;
    dp[x][1][1]=Mi;
    for(int i:to[x]){
        if(i==f)continue;
        dfs(i,x);
        for(int j=0;j<=sz[x]+sz[i];j++){
            for(int k=0;k<=sz[x]+sz[i];k++)dl[j][k]=Mi;
        }
        for(int j=0;j<=sz[x];j++){
            for(int k=0;k<=sz[x];k++){
                for(int jj=0;jj<=sz[i];jj++){
                    for(int kk=0;kk<=sz[i];kk++){
                        dl[j+jj][max(k,kk)]=max(dl[j+jj][max(k,kk)],dp[x][j][k]+dp[i][jj][kk]);
                    }
                }
            }
        }
        sz[x]+=sz[i];
        for(int j=0;j<=sz[x];j++){
            for(int k=0;k<=sz[x];k++){
                dp[x][j][k]=dl[j][k];
            }
        }
    }
    for(int j=sz[x]-1;j>=0;j--){
        for(int k=0;k<sz[x];k++){
            dp[x][j][k+1]=max(dp[x][j][k+1],dp[x][j+1][k]);
        }
    }
    for(int j=0;j<=sz[x];j++){
        for(int k=0;k<=sz[x];k++){
            dp[x][j][k]+=k;
//            cout<<x<<" "<<j<<" "<<k<<" "<<dp[x][j][k]<<"\n";
        }
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
//    cout<<(&P0-&P1)/1024/1024<<"??\n";
    cin>>T;
    while(T--){
        cin>>n>>m;
        memset(sz,0,sizeof(sz));
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++)to[i].clear();
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            to[fa[i]].push_back(i);
        }
        dfs(1,0);
        int ans=0;
        for(int i=0;i<=sz[1];i++){
            ans=max(ans,dp[1][0][i]);
        }
        cout<<ans<<"\n";
    }
    return 0;
}