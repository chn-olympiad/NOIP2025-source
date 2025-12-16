#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void rd(int &p){
    p=0;char z=getchar();int f(0);
    while(z>'9'||z<'0'){if(z=='-')f^=1;z=getchar();}
    while(z>='0'&&z<='9')p=(p<<1)+(p<<3)+z-'0',z=getchar();
    if(f)p=-p;
}
void rdl(ll &p){
    p=0;char z=getchar();int f(0);
    while(z>'9'||z<'0'){if(z=='-')f^=1;z=getchar();}
    while(z>='0'&&z<='9')p=(p<<1)+(p<<3)+z-'0',z=getchar();
    if(f)p=-p;
}
const int N=370;
int T,n,D,a[N],hd[N],v[N],nxt[N],ct(1);
void link(int x,int y){
    v[++ct]=y;nxt[ct]=hd[x];hd[x]=ct;
}
void mx(int &x,int y){
    x=max(x,y);
}
int sz[N];
int f[N][N][N],g[N][N][N];
void dfs0(int p){
    sz[p]=1;
    for(int i(hd[p]);i;i=nxt[i]){
        dfs0(v[i]);sz[p]+=sz[v[i]];
    }
}
void dfs(int p){sz[p]=1;f[p][0][1]=g[p][0][1]=f[p][1][0]=g[p][1][0]=0;
    for(int i(hd[p]);i;i=nxt[i]){
        dfs(v[i]);
        for(int u(0);u<=sz[p];++u)
        for(int u2(0);u2<=sz[v[i]];++u2)
        for(int j(0);j+u<=sz[p];++j){
            for(int k(0);k+u2<=sz[v[i]];++k){
                if(k<j)mx(g[p][j][u+u2],f[p][j][u]+f[v[i]][k][u2]);
                else mx(g[p][k+1][u+u2],f[p][j][u]+f[v[i]][k][u2]);
            }
        }
        for(int u(0);u<=sz[p];++u)
        for(int u2(0);u2<=sz[v[i]];++u2)
        for(int j(0);j+u<=sz[p];++j){
            for(int k(0);k+u2<=sz[v[i]];++k){
                if(k<j)f[p][j][u+u2]=g[p][j][u+u2];
                else f[p][k+1][u+u2]=g[p][k+1][u+u2];
            }
        }
        sz[p]+=sz[v[i]];
    }
    for(int u(0);u<=sz[p];++u)
    for(int u2(0);u2<=u;++u2)
    for(int i(0);i<=sz[p];++i)mx(f[p][i+u-u2][u2],g[p][i][u]);
    for(int u(0);u<=sz[p];++u)
    for(int i(0);i<=sz[p];++i)f[p][i][u]+=i;
    // printf("%d:",p);
    // for(int u(0);u<=sz[p];++u)
    // for(int i(0);i<sz[p];++i)printf("%d ",f[p][i][u]);puts("");
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    rd(T);
    while(T--){
        rd(n);rd(D);
        for(int i(2),x;i<=n;++i){
            rd(x);link(x,i);
        }dfs0(1);
        for(int i(1);i<=n;++i){
            for(int j(0);j<=sz[i];++j){
                for(int u(0);u<=sz[i];++u)f[i][j][u]=g[i][j][u]=-1e9;
            }
        }
        dfs(1);int ans(0);
        for(int u(0);u<=n;++u)
        for(int i(0);i<n;++i)ans=max(ans,f[1][i][u]);
        for(int i(1);i<=n;++i)hd[i]=0;ct=1;
        printf("%d\n",ans);
    }
    return 0;
}
//退役了，但我会记得这一切的