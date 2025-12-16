#include<bits/stdc++.h>
using namespace std;
int t,n,m,dp[8005][805],f[8005][805],pre[8005];
//bool flag[8005][805];
vector<int>con[8005];
struct node{int x,v0,y,vi;};
int dfs(int u,int i){
    if(dp[u][i]>=0)return dp[u][i];
    dp[u][i]=f[u][i]=0/*,flag[u][i]=0*/;
    if(con[u].empty()){
        f[u][i]=1;
        if(i)dp[u][i]=i;
        else dp[u][i]=1/*,flag[u][i]=1*/;
        return dp[u][i];
    }
    vector<node>vv;
    for(int v:con[u]){
        int x=dfs(v,0),y=dfs(v,i+!i);
        vv.push_back({x,f[v][0],y,f[v][i+!i]});
    }
    sort(vv.begin(),vv.end(),[](const node &x,const node &y){return x.v0<y.v0;});
    for(int j=0;j<vv.size();j++)pre[j]=(j?pre[j-1]:0)+max(vv[j].x,vv[j].y+(i?0:vv[j].vi));
    int cur=0,gs=0;
    for(int j=vv.size()-1;~j;j--){
        if(dp[u][i]<cur+(j?pre[j-1]:0)+vv[j].x)
            dp[u][i]=cur+(j?pre[j-1]:0)+vv[j].x,f[u][i]=vv[j].v0+gs;
        cur+=vv[j].y,gs+=vv[j].vi;
    }
    if(i){
        if(dp[u][i]<cur)dp[u][i]=cur,f[u][i]=gs;
    }
    f[u][i]++;
    if(i)dp[u][i]+=i;
    else dp[u][i]+=f[u][i];
    return dp[u][i];
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        memset(dp,-1,sizeof(dp));
        for(int i=1;i<=n;i++)con[i].clear();
        for(int i=2,p;i<=n;i++)scanf("%d",&p),con[p].push_back(i);
        printf("%d\n",dfs(1,0));
    }
}
