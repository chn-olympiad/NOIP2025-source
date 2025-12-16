#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8005;
int T;
int dep[N],siz[N],maxdep,n,m,son[N];
int mex,cnt[N],color[N],res[N],id[N],idx[N],tot;
vector<int>e[N];
//leaf[0]=1 else =0
//dep=depth-1 val=siz
//else val = heavyson
void dfs(int x,int depth){
    //cout<<x<<endl;
    id[x]=++tot;
    idx[tot]=x;
    dep[x]=depth;
    siz[x]=1;
    maxdep=max(maxdep,depth);
    for(auto v:e[x]){
        dfs(v,depth+1);
        siz[x]+=siz[v];
        if(siz[v]>siz[son[x]])son[x]=v;
    }
}
void del(int x){
    cnt[color[x]]--;
    int tmp=color[x];
    while(cnt[tmp]==0&&mex>0){
        mex=min(mex,tmp);
        tmp--;
    }
}
void add(int x){
    cnt[color[x]]++;
    //cout<<cnt[color[x]]<<endl;
    if(cnt[color[x]]==1&&mex==color[x]){
        //cout<<cnt[mex]<<endl;
        while(cnt[mex])mex++;
    }
}
void dfs2(int x,bool keep){
    for(auto v:e[x]){
        if(son[x]==v)continue;
        dfs2(v,0);
    }
    if(son[x])dfs2(son[x],1);
    for(auto v:e[x]){
        if(son[x]==v)continue;
        for(int i=id[v];i<id[v]+siz[v];i++){
            add(idx[i]);
        }
    }
    //cout<<x<<" "<<mex<<endl;
    color[x]=mex;
    add(x);
    res[x]=mex;
    if(!keep){
        for(int i=id[x];i<id[x]+siz[x];i++){
            //cout<<idx[i]<<"!!!\n";
            del(idx[i]);
        }
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--){
        memset(dep,0,sizeof(dep));
        memset(siz,0,sizeof(siz));
        memset(cnt,0,sizeof(cnt));
        memset(color,0,sizeof(color));
        memset(res,0,sizeof(res));
        maxdep=0;
        mex=0;
        for(int i=1;i<=n;i++)e[i].clear();
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int tmp;
            cin>>tmp;
            e[tmp].push_back(i);
        }
        dfs(1,0);
        dfs2(1,0);
        int ans=0;
        for(int i=1;i<=n;i++){
            ans+=res[i];
            //cout<<res[i]<<" ";
        }
        cout<<ans<<'\n';
    }
    return 0;
}
