#include <bits/stdc++.h>
#define il inline
using namespace std;
typedef long long ll;
il int read(){
    int x=0,c=getchar();
    while(!isdigit(c)) c=getchar();
    while(isdigit(c)) x=x*10+c-48,c=getchar();
    return x;
}
il void cmax(int &x,int y){x=x>y?x:y;}
const int N=8003,M=805,inf=1e9;
int T,n,m,fa[N],siz[N],f[N][N],g[N][N],h[N][N];
vector<int> e[N];
void dfs(int x){
    for(int i=0;i<=n;++i) f[x][i]=-inf;
    if(!e[x].size()){siz[x]=1,f[x][0]=1;return ;}
    for(int y:e[x]) dfs(y);
    for(int i=0;i<=n;++i) for(int j=0;j<=n;++j) g[i][j]=-inf;
    for(int y:e[x]){
        //if(x==1) printf("******* %d\n",y);
        for(int i=0;i<siz[x];++i) for(int j=0;i+j+1<=siz[x];++j) h[i][j]=g[i][j],g[i][j]=-inf;
        for(int i=0;i<siz[y];++i){
            if(f[y][i]<0) continue;
            cmax(g[i][siz[x]],f[y][i]);
            //if(x==1 &&y==2 && i==3) printf("*** %d\n",g[i][siz[x]]);
            for(int j=0;j<siz[x];++j)
                for(int k=0;j+1+k<=siz[x];++k){
                    //if(x==1 && y==3 && i==1 && j==3 && k==0) printf("*** %d %d\n",f[y][i],h[j][k]);
                    cmax(g[max(i,j)][k],f[y][i]+h[j][k]);
                }
        }
        for(int j=0;j<siz[x];++j)
            for(int k=0;j+1+k<=siz[x];++k) cmax(g[j][k+siz[y]],h[j][k]);
        siz[x]+=siz[y];
    }
    for(int i=0;i<siz[x];++i){
        for(int j=0;i+j+1<=siz[x];++j){
            cmax(f[x][i+j+1],g[i][j]+i+j+2);
            //if(x==1 && j==0 && i==3) printf("*** %d %d %d %d\n",x,i,j,g[i][j]);
        }
    }
    ++siz[x];
}
il void init(){
    for(int i=0;i<=n;++i) fa[i]=siz[i]=0,e[i].clear();
    //for(int i=0;i<=n;++i) for(int j=0;j<=n;++j) f[i][j]=g[i][j]=h[i][j]=-inf;
}
int x,y,z,u,v,w;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);init();
        for(int i=2;i<=n;++i) fa[i]=read(),e[fa[i]].push_back(i);
        if(m==1){
            printf("%d\n",n+1);
            continue;
        }
        if(m==2){
            int w=0,sum=0;
            for(int x:e[1]){
                if(!e[x].size()) w=max(w,1),++sum;
                else{
                    u=e[x].size();
                    w=max(w,u+1),sum+=u+2;
                }
            }
            printf("%d\n",sum+w+1);
            continue;
        }
        dfs(1);
        w=0;
        for(int i=0;i<=n;++i) cmax(w,f[1][i]);
        printf("%d\n",w);
    }


    return 0;
}
