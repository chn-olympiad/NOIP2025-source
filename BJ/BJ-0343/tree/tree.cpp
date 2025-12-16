#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf=1e18;
ll n,m,dp[19][600005],val[600005];
vector<int> V[8005];
vector<int> sta[19];
ll tmp[600006];
vector<int> tmpsta;
void dfs(int u,int fa){
    for(int i=0;i<=n;i++){
        dp[u][1<<i]=0;
        sta[u].push_back((1<<i));
    }
    for(int v:V[u]){
        if(v==fa) continue;
        dfs(v,u);
        tmpsta.clear();
        for(int i:sta[u]){
            for(int j:sta[v]){
                tmp[i|j]=max(tmp[i|j],dp[u][i]+dp[v][j]+val[j]);
                // if(u==2&&i==2&&j==1){
                //     cout<<(i|j)<<" "<<tmp[i|j]<<" "<<val[j]<<"\n";
                // }
                tmpsta.push_back(i|j);
            }
        }
        for(int i:sta[u]) dp[u][i]=-inf;
        sort(tmpsta.begin(),tmpsta.end());
        ll t=unique(tmpsta.begin(),tmpsta.end())-tmpsta.begin();
        while((ll)tmpsta.size()>t) tmpsta.pop_back();
        for(int i:tmpsta){
            // if(u==2&&i==3) cout<<"="<<tmp[i]<<"\n";
            dp[u][i]=tmp[i];
            tmp[i]=-inf;
        }
        sta[u].swap(tmpsta);
        tmpsta.clear();
    }
}
ll f[365][365][365],sz[4005];
ll ftmp[365][365];
void upd(ll &x,ll y){
    x=max(x,y);
}
void dodp(int u,int fa){
    f[u][0][1]=f[u][1][0]=0;
    sz[u]=1;
    for(int v:V[u]){
        if(v==fa) continue;
        dodp(v,u);
        for(int i=0;i<=sz[u];i++){
            for(int j=0;j<=sz[v];j++){
                for(int x=0;x<=sz[u];x++){
                    for(int y=0;y<=sz[v];y++){
                        if(j<i){
                            if(y==0){
                                upd(ftmp[i][x+y],f[u][i][x]+f[v][j][y]+j);
                                continue;
                            }
                            for(int nj=i;nj<=i+x+y&&nj<=sz[u]+sz[v];nj++){
                                upd(ftmp[nj][x+y-(nj-i)],f[u][i][x]+f[v][j][y]+j);
                            }
                        }else if(i==j){
                            upd(ftmp[i][x+y],f[u][i][x]+f[v][j][y]+j);
                        }else{
                            if(i==sz[u]){
                                upd(ftmp[j][x+y],f[u][i][x]+f[v][j][y]+j);
                                continue;
                            }
                            for(int nj=j;nj<=j+x+y&&nj<=sz[u]+sz[v];nj++){
                                upd(ftmp[nj][x+y-(nj-j)],f[u][i][x]+f[v][j][y]+j);
                            }
                        }
                    }
                }
                
            }
        }
        for(int i=0;i<=sz[u]+sz[v];i++){
            for(int j=0;j<=sz[u]+sz[v];j++){
                f[u][i][j]=ftmp[i][j];
                ftmp[i][j]=-inf;
            }
        }
        sz[u]+=sz[v];
    }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) V[i].clear();
    for(int i=2;i<=n;i++){
        int fi;
        cin>>fi;
        V[fi].push_back(i);
    }
    // if(n<=18){
    //     for(int i=1;i<=n;i++) sta[i].clear();
    //     for(int i=0;i<(1<<(n+1));i++){
    //         tmp[i]=-inf;
    //         for(int j=0;j<=n;j++){
    //             if(!(i&(1<<j))){
    //                 val[i]=j;
    //                 break;
    //             }
    //         }
    //         for(int j=1;j<=n;j++) dp[j][i]=-inf;
    //     }
    //     dfs(1,n);
    //     ll ans=-inf;
    //     for(int i=0;i<(1<<(n+1));i++){
    //         ans=max(ans,dp[1][i]+val[i]);
    //     }
    //     cout<<ans<<"\n";
    // }else{
        for(int i=1;i<=n;i++) for(int j=0;j<=n;j++) for(int k=0;k<=n;k++) f[i][j][k]=-inf;
        for(int i=0;i<=n;i++) for(int k=0;k<=n;k++) ftmp[i][k]=-inf;
        dodp(1,0);
        ll ans=-inf;
        for(int i=1;i<=n;i++) for(int j=0;j<=n;j++) for(int k=0;k<=n;k++){
            
        }
        for(int i=0;i<=n;i++){
            for(int j=0;j<=n;j++){
                ans=max(ans,f[1][i][j]+i+j);
            }
        }
        cout<<ans<<"\n";
    // }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int T;
    cin>>T;
    while(T--) solve();
}
