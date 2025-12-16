#include<bits/stdc++.h>
using namespace std;

int T,n,m,ans;
struct edge{
    int to,nxt;
}e[8100];
int h[8100],numptr=0;
inline void addedge(int x,int y){
    ++numptr;
    e[numptr].to=y;
    e[numptr].nxt=h[x];
    h[x]=numptr;
}
int fa[8100],dep[8100],num[8100];
bool leaf[8100];

inline void dfs(int x){
    leaf[x]=true;
    for(int i=h[x];i;i=e[i].nxt){
        dep[e[i].to]=dep[x]+1;
        dfs(e[i].to);
        leaf[x]=false;
    }
}
inline void dfs2(int x){
    int maxx=-1;
    for(int i=h[x];i;i=e[i].nxt)
        if(!leaf[e[i].to]) dfs2(e[i].to);
    for(int i=h[x];i;i=e[i].nxt){
        maxx=max(maxx,num[e[i].to]);
    }
    for(int i=h[x];i;i=e[i].nxt){
        if(num[e[i].to]==-1){
            num[e[i].to]=maxx+1;
            maxx++;
            //cout<<e[i].to<<' '<<num[e[i].to]<<endl;
        }
    }
    num[x]=maxx+1;
    ans=ans+num[x]+1;
}

inline void solve(){
    ans=0;numptr=0;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;++i) h[i]=0;
    num[1]=-1;
    for(int i=2;i<=n;++i){
        scanf("%d",&fa[i]);
        addedge(fa[i],i);
        num[i]=-1;leaf[i]=false;
    }
    dfs(1);
    dfs2(1);
    //for(int i=1;i<=n;++i) cout<<num[i]<<' ';
    for(int i=1;i<=n;++i) if(num[i]==0) ans++;
    printf("%d\n",ans);
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        solve();
    }
    return 0;
}
