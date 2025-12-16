#include<bits/stdc++.h>
// #define int long long
using namespace std;
constexpr int N=8e3+5,inf=1e8;
int T,n,m,f[N][N],fa[N],son[N],top[N],dep[N],maxn[N],dfn[N],h[N],cnt,sz[N],dis[N],ans;//i这个点权值为j时的最大答案
vector<int>nxt[N];
void dfs(int u){
    dep[u]=maxn[u]=dep[fa[u]]+1,sz[u]=1;
    for(int v:nxt[u]){
        dfs(v);
        if(maxn[v]>maxn[u]){//长剖
            son[u]=v;
            maxn[u]=maxn[v];
        }
        sz[u]+=sz[v];
    }
}
void dfs1(int u,int rt){
    top[u]=rt,dfn[u]=++cnt,h[cnt]=u,dis[u]=dep[u]-dep[top[u]]+1;
    if(son[u])dfs1(son[u],rt);
    for(int v:nxt[u]){
        if(v==son[u])continue;
        dfs1(v,v);
    }
}
void init(){
    for(int i=1;i<=n;i++){
        f[i][1]=0;
        f[top[i]][0]=1;//自己给自己贡献时
        for(int j=2;j<=n;j++)f[i][j]=-inf;
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            nxt[fa[i]].push_back(i);
        }
        cnt=0;
        dfs(1);dfs1(1,1);
        init();
        for(int p=cnt;p>=1;p--){//当前点
            int i=h[p];
            for(int j=0;j<=sz[i];j++){//点权为j
                if(f[i][j]<0)break;
                if(top[i]==i){//链的根向上面贡献
                    //cout<<i<<" unlock:"<<endl;
                    for(int k=sz[fa[i]];k-j>=0;k--){
                        f[fa[i]][k]=max(f[fa[i]][k],f[fa[i]][k-j]+f[i][j]);
                        i//f(f[fa[i]][k]>=0)cout<<k<<" ";
                    }
                    //cout<<endl;
                    break;
                }
                for(int k=sz[top[i]];k>=0;k--){//链顶点权为k
                    f[top[i]][k]+=dis[i]*j+f[i][j];//当前点为链内贡献
                    //cout<<"from: "<<i<<" "<<j<<" "<<f[i][j]<<" "<<dis[i]*j<<endl;
                    //cout<<"to: "<<top[i]<<" "<<k<<" "<<f[top[i]][k]<<endl;
                    // cout<<top[i]<<" "<<k<<" "<<dis[i]*j<<" "<<f[i][j]<<" "<<i<<" "<<j<<" "<<f[top[i]][k]<<endl;
                    if(k>=j)f[top[i]][k]=max(f[top[i]][k],f[top[i]][k-j]+f[i][j]);//当前点归属到链顶
                }
                
            }
            // cout<<i<<":"<<endl;
            // for(int j=0;j<=sz[1];j++){
            //     if(f[1][j]<0)break;
            //     cout<<f[1][j]<<" ";
            // }
            // cout<<endl;
        }
        for(int i=0;i<=sz[1];i++){
            ans=max(ans,f[1][i]);
            // cout<<f[1][i]<<" ";
        }
        cout<<ans<<endl;
    }
    return 0;
}
//限制高度，所以答案不会太大