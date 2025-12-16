#include<bits/stdc++.h>
using namespace std;
const int N=4009;
long long T,n,m,ans,tot,a[N],b[N],sz[N],mx[N],h[N],ver[N],nxt[N],g[N][N];
long long f[129][129][129];
set<int> s[N];
//vector<vector<vector<long long> > > f;
void dfs1(int x){
    sz[x]=1;
    for(int i=h[x];i;i=nxt[i]){
        dfs1(ver[i]);
        sz[x]+=sz[ver[i]];
        if(sz[ver[i]]>=sz[mx[x]])mx[x]=ver[i];
    }
}
void dfs3(int x){
    sz[x]=1;
    for(int i=h[x];i;i=nxt[i]){
        dfs3(ver[i]);
        sz[x]+=sz[ver[i]];
        if(sz[ver[i]]>=sz[mx[x]])mx[x]=ver[i];
    }
}
void dfs2(int x,int dep){
    if(!mx[x]){
        f[dep][0][1]=0;
        f[dep][1][0]=1;
        return;
    }
    for(int i=0;i<=sz[x];i++)g[x][i]=0xc0c0c0c0c0c0c0c0;
    sz[x]=1;
    g[x][1]=0;
    for(int i=h[x];i;i=nxt[i]){
        if(ver[i]!=mx[x]){
            int y=ver[i];
            dfs2(y,dep+1);
            for(int j=sz[x];j>=0;j--){
                for(int k=sz[y];k>=0;k--){
                    g[x][j+k]=max(g[x][j+k],g[x][j]+g[y][k]);
                }
            }
            sz[x]+=sz[y];
        }
    }
    dfs2(mx[x],dep+1);
//    {
//        vector<vector<long long> > F(sz[x]+3,vector<long long>(sz[x]+3,0xc0c0c0c0c0c0c0c0));
//        swap(F,f[dep]);
//    }

    for(int i=0;i<=sz[x]+sz[mx[x]];i++){
        for(int j=0;j+i<=sz[x]+sz[mx[x]];j++)f[dep][i][j]=0xc0c0c0c0c0c0c0c0;
    }
    for(int i=0;i<=sz[mx[x]];i++){
        for(int j=0;j+i<=sz[mx[x]];j++){
            for(int k=0;k<=sz[x];k++){
                f[dep][i][j+k]=max(f[dep][i][j+k],f[dep+1][i][j]+g[x][k]);
            }
        }
    }
    sz[x]+=sz[mx[x]];
    for(int i=0;i<=sz[x];i++){
        for(int j=0;j+i<=sz[x];j++){
            f[dep][i][j]+=i;
        }
    }
    for(int i=1;i<=sz[x];i++){
        for(int j=0;j+i<sz[x];j++){
            f[dep][i][j]=max(f[dep][i][j],f[dep][i-1][j+1]+1);
        }
    }
}
void ddfs(int x){
    if(x==n+1){
        long long sm=0;
        for(int i=1;i<=n;i++){
            int u=i;
            while(u){
                s[u].insert(b[i]);
                u=a[u];
            }
        }
        for(int i=1;i<=n;i++){
            int tt=0;
            while(s[i].find(tt)!=s[i].end())tt++;
            sm+=tt;
            s[i].clear();
        }
        ans=max(ans,sm);
        return;
    }
    for(int i=0;i<=n;i++){
        b[x]=i;
        ddfs(x+1);
    }
}
void solve1(){
    ans=0;
    ddfs(1);
    printf("%lld\n",ans);
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&T);
    while(T--){
        scanf("%lld%lld",&n,&m);
//        f.resize(n+3);
        for(int i=1;i<=n;i++){
            h[i]=0;
        }
        tot=0;
        for(int i=2;i<=n;i++){
            scanf("%lld",a+i);
            tot++;
            nxt[tot]=h[a[i]];
            ver[tot]=i;
            h[a[i]]=tot;
        }
//        if(m<=2){
//            dfs3(1);
//            long long tt=0,ans=0;
//            for(int j=h[1];j;j=nxt[j]){
//                tt=max(tt,sz[ver[j]]);
//                ans++;
//            }
//            ans+=n+tt;
//            printf("%lld\n",ans);
//            continue;
//        }
        if(n<=7){
            solve1();
            continue;
        }
        dfs1(1);
        dfs2(1,1);
        ans=0;
        for(int i=1;i<=n;i++)ans=max(ans,f[1][i][0]);
        printf("%lld\n",ans);
    }
    return 0;
}
