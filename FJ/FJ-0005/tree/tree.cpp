#include <bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
    ll x=0; char ch; bool f=0;
    while(((ch=getchar())<'0'||ch>'9')&&ch!='-') ;
    if(ch=='-') f=1;
    else x=(ch^48);
    while((ch=getchar())>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48);
    return f?-x:x;
}
bool st1;
const int N=405+55;
const int inf=1e9;
int n,m;
int head[N],tot;
struct edge{
    int nex,y;
}e[N<<1];
void add(int x,int y){
    e[++tot]={head[x],y}; head[x]=tot;
}
namespace solve1{
    int f[25][(1<<13)+55],g[(1<<13)+55];
    void dfs(int x,int fa){
        for(int S=0;S<(1<<n);S++){
            f[x][S]=-inf;
        }
        for(int i=0;i<n;i++){
            f[x][(1<<i)]=0;
        }
        for(int i=0;i<n;i++){
            for(int S=0;S<(1<<n);S++){
                if(S&(1<<i)){
                    f[x][S^(1<<i)]=max(f[x][S^(1<<i)],f[x][S]);
                }
            }
        }
        for(int i=head[x];i;i=e[i].nex){
            int y=e[i].y;
            if(y==fa) continue;
            dfs(y,x);
            for(int S=0;S<(1<<n);S++){
                g[S]=-inf;
                for(int T=S;T;T=(T-1)&S){
                    g[S]=max(g[S],f[x][S^T]+f[y][T]);
                }
            }
            for(int S=0;S<(1<<n);S++) f[x][S]=g[S];
            for(int i=0;i<n;i++){
                for(int S=0;S<(1<<n);S++){
                    if(S&(1<<i)){
                        f[x][S^(1<<i)]=max(f[x][S^(1<<i)],f[x][S]);
                    }
                }
            }
        }
        for(int S=0;S<(1<<n);S++){
            for(int i=0;i<=n;i++){
                if(S&(1<<i)) ;
                else{
                    f[x][S]+=i; break;
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int S=0;S<(1<<n);S++){
                if(S&(1<<i)){
                    f[x][S^(1<<i)]=max(f[x][S^(1<<i)],f[x][S]);
                }
            }
        }
    }
    void solve(){
        dfs(1,0);
        printf("%d\n",f[1][0]);
    }
}
void solve(){
    n=read(),m=read();
    tot=0;
    for(int i=1;i<=n;i++) head[i]=0;
    for(int i=2;i<=n;i++){
        int x=read();
        add(x,i);
    }
    // if(n<=13){
        solve1::solve(); return;
    // }
}
bool st2;
int main(){
    // cout<<(&st1-&st2)/1024/1024; return 0;
    // system("diff -wB tree2.ans tree.out"); return 0;
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while(T--) solve();
    return 0;
}
/*
g++ -o candy candy.cpp -O2 -std=c++14 -static
g++ -o sale sale.cpp -O2 -std=c++14 -static
g++ -o tree tree.cpp -O2 -std=c++14 -static
g++ -o query query.cpp -O2 -std=c++14 -static
dp
mei ge zi shu dou shi yi duan qu jian
0~v-1 xing cheng de xu shu de jiao
kao lv zui zhong zhuang tai
x yi ding shi x zi shu de yan ge zui da zhi
---------------------
mei ge zi shu dou shi lian xu de
f[x][i]biao shi x zi shu,yong you 0~i de zui da jia zhi
mei ci ke yi xuan ze ruo gan ge tai gao
*/