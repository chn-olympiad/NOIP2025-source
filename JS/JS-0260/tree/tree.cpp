#include<bits/stdc++.h>
using namespace std;
const int N  = 1e3+10;
int T,n,m,p[N],dp[N][N],g[N][N],tmp[N][4],siz[N],ans;
vector<int> e[N];
int c[N];
int aaa[N][N],r;
void dfs(int u,int pre){
    for(int i=0;i<=n;i++) aaa[u][i]=0;
    aaa[u][c[u]]=1;
    for(int v:e[u]){
        if(v==pre) continue;
        dfs(v,u);
        for(int i=0;i<=n;i++){
            aaa[u][i]+=aaa[v][i];
        }
    }
    for(int i=0;i<=n;i++){
        if(!aaa[u][i]){
            r+=i;break;
        }
    }
}
void check(){
    r=0;
    dfs(1,0);
    ans=max(ans,r);
}
void dfs(int x){
    if(x==n+1){
        check();
        return ;
    }
    for(int i=0;i<n;i++){
        c[x]=i;
        dfs(x+1);
    }
}
int h[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) e[i].clear(),siz[i]=0;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            e[p[i]].push_back(i);
        }
        if(n<=7){
            ans=0;
            dfs(1);
            cout<<ans<<"\n";
            continue;
        }
//        for(int u=n;u>=1;u--){
//            siz[u]=1;
//            for(int v:e[u]) siz[u]+=siz[v];
//        }
        memset(dp,0,sizeof dp);
        memset(g,0,sizeof g);
        for(int u=n;u>=1;u--){
            memset(tmp,0,sizeof tmp);
            memset(h,0,sizeof h);
            for(int v:e[u]){

                for(int j=siz[u]-1;j>=0;j--){
                    tmp[j+siz[v]][1]=max(tmp[j+siz[v]][1],h[j]+tmp[j+siz[v]][2]);
                    tmp[j][1]=g[v][j]+tmp[j][1];
                }
                for(int j=siz[v]-1;j>=0;j--){
                    h[j]=max(h[j],dp[v][j]);
                    tmp[j][1]=max(tmp[j][1],dp[v][j]+tmp[j][2]);
                }
                for(int j=siz[u]-1;j>=0;j--){
                    tmp[j][2]+=g[v][j];
                }
                siz[u]+=siz[v];
            }
            siz[u]++;
            dp[u][0]=tmp[0][1]+1;
            g[u][0]=dp[u][0];
            for(int j=1;j<siz[u];j++){
                dp[u][j]=tmp[j-1][1]+j+1;
            }
            for(int j=1;j<=n;j++) g[u][j]=max(g[u][j-1],dp[u][j]);
        }
        ans=0;
        for(int j=1;j<=n;j++){
            ans=max(ans,dp[1][j]);
        }
        cout<<ans<<"\n";
    }

    return 0;
}
