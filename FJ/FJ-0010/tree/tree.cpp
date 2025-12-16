#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=370,D=100010;
const ll INF=0x3f3f3f3f3f3f3f3f;
ll read(){
    ll x=0,y=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') y=-y;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }
    return x*y;
}
void write(ll x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar('0'+x%10);
}
ll n,m;
ll e[D<<1],ne[D<<1],h[D],tot;
ll siz[D];
ll f[N][N][N],g[N][N];

void add(ll x,ll y){
    e[++tot]=y,ne[tot]=h[x],h[x]=tot;
}

void dfs(ll u,ll fa){
    siz[u]=1;
    f[u][0][0]=0;
    for(int i=h[u];i!=0;i=ne[i]){
        dfs(e[i],u);
        memcpy(g,f[u],sizeof(f[u]));
        memset(f[u],0xcf,sizeof(f[u]));
        for(int j=0;j<=siz[u];j++){
            for(int k=0;k<=siz[e[i]];k++){
                ll Max=-INF,Max2=-INF;
                for(int l=0;l<=n;l++){
                    Max=max(Max,g[j][l]);
                    Max2=max(Max2,f[e[i]][k][l]);
                    f[u][j+k][l]=max(f[u][j+k][l],max(Max+f[e[i]][k][l],Max2+g[j][l]));
                }
            }
        }
        siz[u]+=siz[e[i]];
    }
    memcpy(g,f[u],sizeof(f[u]));
    memset(f[u],0xcf,sizeof(f[u]));
    for(int i=0;i<=siz[u];i++){
        for(int j=0;j<=n;j++){
            f[u][0][j+i+1]=max(f[u][0][j+i+1],g[i][j]+j+i+1);
            f[u][i+1][j]=max(f[u][i+1][j],g[i][j]+j);
        }
    }
}

void dfs2(ll u,ll fa){
    siz[u]=1;
    for(int i=h[u];i!=0;i=ne[i]){
        if(e[i]==fa) continue;
        dfs2(e[i],u);
        siz[u]+=siz[e[i]];
    }
}

void solve(){
    n=read();m=read();
    for(int i=1;i<=n;i++) h[i]=0;tot=0;
    if(n<=360){
        memset(f,0xcf,sizeof(f));
        for(int i=2;i<=n;i++) add(read(),i);
        dfs(1,0);
        ll ans=-INF;
        for(int i=0;i<=n;i++) ans=max(ans,f[1][0][i]);
        write(ans),putchar('\n');
    }
    else{
        for(int i=2;i<=n;i++) add(read(),i);
        dfs2(1,0);
        ll cnt=0,Max=0,ans=0;
        for(int i=h[1];i!=0;i=ne[i]){
            if(siz[e[i]]==1) ans++;
            else{
                ans+=siz[e[i]]+1;
                Max=max(Max,siz[e[i]]);
            }
        }
        ans+=Max-1;
        write(ans+2),putchar('\n');
    }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ll T=read();
    while(T--) solve();
    return 0;
}