#include<bits/stdc++.h>
#define maxn 2005
using namespace std;
int T,N,M,son[maxn],lnk[maxn],nxt[maxn],F[maxn][maxn],tot,siz[maxn],B[maxn];
inline int read(){
    int ret=0,f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-') f=-f;ch=getchar();}
    while( isdigit(ch))ret=(ret<<3)+(ret<<1)+(ch&15),ch=getchar();
    return ret*f;
}
void add_e(int x,int y){son[++tot]=y;nxt[tot]=lnk[x];lnk[x]=tot;} 
void DFS(int x){
    siz[x]=1;
    for(int j=lnk[x];j;j=nxt[j]){
        DFS(son[j]);
        siz[x]+=siz[son[j]];
        for(int i=0;i<=siz[x];i++){
            B[i]=F[x][i];
        }
        for(int t=0;t<=siz[son[j]];t++){
            int em=siz[son[j]]-t;
            for(int k=0;k<=siz[x];k++){
                for(int gv=0;gv<=em;gv++){
                    B[max(k,t)+gv]=max(B[max(k,t)+gv],F[x][max(k,t)+gv]+F[son[j]][t]);
                }
            }
        }
        for(int i=0;i<=siz[x];i++)F[x][i]=B[i];
    }
    for(int i=0;i<=N;i++) F[x][i]+=i;
}
int main(){
    freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
    T=read();
    while(T--){
        N=read(),M=read();
        for(int i=1;i<=tot;i++)son[i]=nxt[i]=0;
        for(int i=1;i<=N;i++)lnk[i]=0;tot=0;
        for(int i=2;i<=N;i++){
            int x=read();add_e(x,i);
        }
        memset(F,0,sizeof F);
    DFS(1);
    int Ans=0;
    for(int i=0;i<=N;i++)Ans=max(Ans,F[1][i]);printf("%d\n",Ans);
    }
    return 0;
}