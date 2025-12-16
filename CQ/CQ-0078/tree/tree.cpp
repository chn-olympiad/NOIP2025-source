#include <cstdio>
#include <initializer_list>
int Ch;
template<typename T>
inline void r(T&x){
    while((Ch=getchar())<48);
    x=Ch&15;
    while((Ch=getchar())>47)x=(x<<1)+(x<<3)+(Ch&15);
}
template<typename...Ar>
inline void r(Ar&&...x){std::initializer_list<int>{(r(x),0)...};}
template<typename T>
void w(T x){
    if(9<x)w(x/10);
    putchar(x%10|48);
}
constexpr int N=370,INF=1<<29;
int T,n,m,i,j,k,x,siz[N],fa[N],dep[N],f[N][N][N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    r(T);
    while(T--){
        r(n,m);
        for(i=2;i<=n;i++){
            r(fa[i]);
            dep[i]=dep[fa[i]]+1;
        }
        for(i=1;i<=n;i++){
            siz[i]=1;
            for(j=0;j<=n;j++)for(k=0;k<=n;k++)f[i][j][k]=-INF;
            f[i][0][1]=0;
        }
        for(i=n;i>1;i--){
            for(j=0;j<=siz[i];j++){
                for(k=0;k<=siz[fa[i]];k++){
                }
            }
            siz[fa[i]]+=siz[i];
        }
    }
    return 0;
}