#include<bits/stdc++.h>
#define rep(i,s,t) for(int i=(s);i<=t;++i)
#define per(i,t,s) for(int i=(t);i>=s;--i)
using namespace std;
template<typename T>
inline void read(T &x){
    x=0;int f=1;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) x=x*10+c-'0';
    x*=f;
}
const int N=8e3+10,M=805;
int T,n,m,d[N],fa[N],ans,col[N],dfn[N],tim,id[N];
vector<int> g[N];
int dfs(int u){
    dfn[u]=++tim;id[tim]=u;
    for(auto v:g[u]){
        dfs(v);
    }
}
int dfs2(int u){
    if(g[u].size()==0){
        if(col[u]==0) ans++;
        return col[u];
    }
    for(auto v:g[u]){
        //cout<<u<<" "<<v<<endl;
        col[u]=max(col[u],dfs2(v));
    }
    col[u]++;
    ans+=col[u]+1;
    return col[u];
}
void solve(){
    tim=0;
    read(n);read(m);
    rep(i,1,n) g[i].clear(),col[i]=0;
    rep(i,2,n){
        int father;read(father);
        g[father].push_back(i);
        fa[i]=father;
    }
    rep(i,1,n) d[i]=d[fa[i]]+1;
    ans=0;
    dfs(1);
    int now=0;
    //rep(i,1,n) if(g[id[i]].size()==0) cout<<i<<endl;
    rep(i,1,n){
        if(g[id[i]].size()!=0){now=0;continue;}
        else if(i>1 && g[id[i-1]].size()==0 && fa[id[i]]==fa[id[i-1]]){
            col[id[i]]=++now;
            //cout<<i<<"!"<<endl;
        }
        else now=0;
    }
    //rep(i,1,n) cout<<col[i]<<" ";
    //puts("");
    dfs2(1);
    //rep(i,1,n) cout<<col[i]<<" ";
    printf("%d\n",ans);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    read(T);while(T--) solve();
    return 0;
}
/*
13 12
1 1 3 4 5 5 7 7 9 9 6 12
*/
