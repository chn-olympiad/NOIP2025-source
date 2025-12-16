#include<bits/stdc++.h>
using namespace std;
template<typename T>
inline bool chmax(T &a,const T &b){return a<b?a=b,true:false;}
int t,fa[8001]={},dm=0,d=0;
int n,m,deg[8001]={},a[8001]={};
int ss[8001]={},dp[8001]={},sm=-1,dd=0,dt=0;
int ans;
vector<int>e[8001]={};
bool cmp(int a,int b){return (e[a].size()==e[b].size())?(a<b):(e[a].size()>e[b].size());}
int find(int x){return fa[x]==1?x:find(fa[x]);}
void dfs1(int u){
    deg[u]=deg[fa[u]]+1;
    sort(e[u].begin(),e[u].end(),cmp);
    for(int i=0;i<e[u].size();i++){
        int v=e[u][i];
        dfs1(v);
    }
    chmax(dm,deg[u]);
}
int dfs2(int u){
    int d=-1;
    if(deg[u]==dm-1){
        for(int i=0;i<e[u].size();i++){
            int v=e[u][i];
            d++;
            a[v]=d;
        }
        d++;
    }
    else{
        for(int i=0;i<e[u].size();i++){
            int v=e[u][i];
            if(e[v].size()!=0){
                chmax(d,(dfs2(v)+1));
            }
            else{
                if(d==-1)d=0;
                a[v]=0;
            }
        }
    }
    return a[u]=d;
}
int dfs3(int u){
    if(dp[u]>=0)return dp[u];
    if(e[u].size()==0)return a[u]==0?1:0;
    int ret=0;
    for(int i=0;i<e[u].size();i++){
        int v=e[u][i];
        ret+=dfs3(v);
    }
    return dp[u]=(ret==0?0:ret+a[u]+1);
}
int dfs4(int u){
    for(int i=0;i<e[u].size();i++){
        int v=e[u][i];
        int t1=dfs3(v);
        if(ss[v]*(deg[v])>t1){
            ans=ans-t1+ss[v]*(deg[v]);
            if(chmax(sm,ss[v])){dd=v;}
            continue;
        }else{
            dfs4(v);
        }
    }
    return ans;
}
void work(){
    sm=-1;
    ans=0;
    scanf("%d%d",&n,&m);
    dm=0;
    for(int i=1;i<=n;i++){dp[i]=-1;}
    for(int i=1;i<=n;i++){
        while(!e[i].empty()){
            e[i].pop_back();
        }
    }
    for(int i=1;i<=n;i++){
        ss[i]=1;
    }
    for(int i=1;i<=n;i++){a[i]=-1;}
    for(int i=2;i<=n;i++){
        int u;
        scanf("%d",&u);
        e[u].push_back(i);
        fa[i]=u;
        int t=i;
        while(fa[t]){
            ss[fa[t]]++;
            t=fa[t];
        }
    }
    dfs1(1);
    int q=dfs2(1);
    ans=dfs3(1);
    // for(int i=1;i<=n;i++){
    //     printf("%d %d %d %d\n",a[i],ss[i],deg[i],dfs3(i));
    // }
    // printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n");
    ans=dfs4(1);
//    ans=ans+dfs3(dd)-deg[dd]*ss[dd];
    printf("%d\n",dfs3(1));
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    deg[0]=-1;
    while(t--){
        work();
    }
    return 0;
}