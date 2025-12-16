#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=361;
int n,m,fa[N];
ll dp[N][N][N],tmp[N][N];
vector<int>g[N];int sz[N];ll genshin;
void dfs(int u){
    sz[u]=1;
    dp[u][0][0]=dp[u][0][1]=0;
    dp[u][1][0]=1;
    for(auto v:g[u]){
        if(v==fa[u])continue;
        dfs(v);
        for(int MX=0;MX<=sz[u]+sz[v];MX++){
            for(int j_p=0;j_p+MX<=sz[u]+sz[v];j_p++){
                tmp[MX][j_p]=-1e16;
            }
        }
        //memset(tmp,-0x3f,sizeof(tmp));
        for(int i=0;i<=sz[u];i++){//S中有1,2,3,4,5……i-1
            for(int j=0;i+j<=sz[u];j++){//j个点听从指挥
                for(int k=0;k<=sz[v];k++){
                    for(int p=0;p+k<=sz[v];p++){
                        for(int q=0;max(i,k)+q<=sz[u]+sz[v]&&q<=j+p;q++){
                            tmp[max(i,k)+q][j+p-q]=max(tmp[max(i,k)+q][j+p-q],dp[u][i][j]+dp[v][k][p]+max(i,k)+q-i);
                        }
                    }
                }
            }
        }
        for(int MX=0;MX<=sz[u]+sz[v];MX++){
            for(int j_p=0;j_p+MX<=sz[u]+sz[v];j_p++){
                dp[u][MX][j_p]=tmp[MX][j_p];
            }
        }
        //memcpy(dp[u],tmp,sizeof(tmp));
        sz[u]+=sz[v];
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int T;cin>>T;while(T--){
        cin>>n>>m;fa[1]=0;genshin=-1e17;
        for(int i=1;i<=n;i++){g[i].clear();}
        for(int i=2;i<=n;i++){
            cin>>fa[i];g[fa[i]].push_back(i);
        }
        memset(dp,-0x3f,sizeof(dp));
        dfs(1);
//        for(int u=1;u<=n;u++){
//                cout<<"U"<<u<<endl;
//            for(int i=0;i<=sz[u];i++){//S中有1,2,3,4,5……i-1
//                for(int j=0;i+j<=sz[u];j++){//j个点听从指挥
//                    cout<<i<<' '<<j<<' '<<dp[u][i][j]<<endl;
//                }
//            }
//        }
        for(int i=0;i<=sz[1];i++){//S中有1,2,3,4,5……i-1
            //genshin=max(genshin,dp[1][i][sz[1]-i]);
            for(int j=0;i+j<=sz[1];j++){//j个点听从指挥
                genshin=max(genshin,dp[1][i][j]);
            }
        }
        cout<<genshin<<endl;
    }
    return 0;
}
