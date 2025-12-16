#include <bits/stdc++.h>
using namespace std;
const int maxn=8005;
const int INF=0x3f3f3f3f;
int read(){
    int ret=0,f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=-f;ch=getchar();}
    while( isdigit(ch)){ret=(ret<<3)+(ret<<1)+(ch&15);ch=getchar();}
    return ret*f;
}
int T,n,m;
int p[maxn];
vector<int> G[maxn];
namespace Sub1{
    const int maxn=365;
    int f[maxn][maxn][maxn],mx[maxn][maxn][maxn],tmp[maxn][maxn],siz[maxn];
    void DFS(int u){
        f[u][0][1]=0;f[u][1][0]=0;
        siz[u]=1;
        for(int v:G[u]){
            DFS(v);
            memset(tmp,0xcf,sizeof tmp);
            for(int v1=0;v1<=siz[u];++v1){
                for(int v2=0;v2<=siz[v];++v2){
                    for(int s1=0;s1<=siz[u];++s1){
                        for(int s2=0;s2<=siz[v];++s2){
                            tmp[max(v1,v2)][s1+s2]=max(tmp[max(v1,v2)][s1+s2],f[u][v1][s1]+f[v][v2][s2]);
                        }
                    }
                }
            }
            siz[u]+=siz[v];
            for(int v=0;v<=siz[u];++v){
                for(int s=0;s<=siz[u];++s){
                    f[u][v][s]=tmp[v][s];
                }
            }
        }
        memset(tmp,0xcf,sizeof tmp);
        for(int v=0;v<=siz[u];++v){
            for(int s=0;s<=siz[u];++s){
                if(v+s>siz[u]) continue;
                for(int i=0;i<=s;++i){
                    tmp[v+i][s-i]=max(tmp[v+i][s-i],f[u][v][s]);
                }
            }
        }
        for(int v=0;v<=siz[u];++v){
            for(int s=0;s<=siz[u];++s){
                cerr<<f[u][v][s]<<" ";
                f[u][v][s]=tmp[v][s]+v;
            }
            cerr<<endl;
        }
    }
    void main(){
        memset(f,0xcf,sizeof f);
        memset(mx,0xcf,sizeof mx);
        DFS(1);
        printf("%d\n",mx[1][n][0]);
    }   
}
namespace Sub2{
    void main(){
        int mx=0,ans=0;
        for(int v:G[1]){
            int siz=G[v].size(),val=siz+1;
            if(siz!=0) ans++;
            ans+=val;mx=max(mx,val);
        }
        if(G[1].size()) ans+=mx+1;
        else ans++;
        printf("%d\n",ans);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    while(T--){
        n=read(),m=read();
        for(int i=1;i<=n;++i) G[i].clear();
        for(int i=2;i<=n;++i){
            p[i]=read();
            G[p[i]].emplace_back(i);
        }
        if(n<=360){
            Sub1::main();
        }
        else if(m==2){
            Sub2::main();
        }
    }


    return 0;
}