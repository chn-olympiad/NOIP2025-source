#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
struct tree{
    int to,nxt;
}t[N<<1];
int n,m,cnt,tot;
int head[N],siz[N],son[N],lfs[N];
int dep[N],top[N],dfn[N],mex[N];
void init(){
    memset(head,-1,sizeof(head));
    for(int i=1;i<=n;i++){
        son[i] = siz[i] = lfs[i] = top[i] = mex[i] = dfn[i] = 0;
    }
    cnt=0;
}
void add(int u,int v){
    t[++cnt].to = v;
    t[cnt].nxt = head[u];
    head[u] = cnt;
}
int dfs(int x,int fa){
    dep[x] = dep[fa]+1;
    siz[x] = 1;
    dfn[x] = dep[x];
    for(int i=head[x];i!=-1;i = t[i].nxt){
        int v = t[i].to;
        if(v!=fa){
            int td = dfs(v,x);
            dfn[x] = max(dfn[x],dfn[v]);
            siz[x] += siz[v];
            if(siz[v]==1){lfs[x]++;}
            if(dfn[v]>dfn[son[x]])son[x] = v;
            else if(dfn[v]==dfn[x] && siz[v]>siz[son[x]])son[x] = v;
        }
    }
    if(siz[son[x]]==1)lfs[x]--;
    return dfn[x];
}
void dfs2(int x,int topx){
    if(!x)return;
    top[x] = topx;
    dfs2(son[x],topx);
    for(int i=head[x];i!=-1;i=t[i].nxt){
        int v = t[i].to;
        if(v!=son[x]){
            dfs2(v,v);
        }
    }
}
void clean(int x){
    if(!x)return;
    mex[x] = 0;
    for(int i=head[x];i!=-1;i=t[i].nxt){
        int v = t[i].to;
        clean(v);
    }
}
int sum(int x){
    if(!x)return 0;
    int s = mex[x];
    for(int i=head[x];i!=-1;i=t[i].nxt){
        int v = t[i].to;
        s += sum(v);
    }
    return s;
}
int dfs3(int x,int topx){
    if(!x)return 0;
    int gs = dfs3(son[x],topx);
    for(int i=head[x];i!=-1;i=t[i].nxt){
        int v = t[i].to;
        if(v!=son[x]){
            int tmp = dfs3(v,v);
            int s = sum(v);
            if(dep[x]*siz[v] >= s){
                gs += siz[v];
                clean(v);
                //cout<<x<<' '<<v<<' '<<dep[x]<<' '<<siz[v]<<' '<<s<<endl;
            }
            else {
                gs = max(tmp,gs);

            }
        }
    }
    //gs += lfs[x];
    mex[x] = gs+1;
    return mex[x];
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        init();
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int u;
            cin>>u;
            add(u,i);
        }
        dfs(1,0);
        dfs2(1,1);
        dfs3(1,1);
        int ans = 0;
        for(int i=1;i<=n;i++){
            ans += mex[i];
        }
        //for(int i=1;i<=n;i++)cout<<mex[i]<<' ';
        //cout<<"\n";
        //for(int i=1;i<=n;i++)cout<<son[i]<<' ';
        //cout<<"\n";
        cout<<ans<<"\n";
    }
    return 0;
}
