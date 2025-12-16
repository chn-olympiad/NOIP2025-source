#include<bits/stdc++.h>
using namespace std;
int t,n,m,x,y,num,ans;
vector<int>a[100010];
int sz[100010],dson[100010],depth[100010],dp[100010],val[100010],vis[100010];
void dfs1(int now){
    sz[now]=1;
    int maxn=0;
    for(int i=0;i<a[now].size();i++){
        int v=a[now][i];
        depth[v]=depth[now]+1;
        dfs1(v);
        sz[now]+=sz[v];
        if(maxn<sz[v]){
            dson[now]=v;
            maxn=sz[v];
        }
    }
    return;
}
void dfs2(int now,int top){
    if(dson[now]==0){
        val[now]=0;
        dp[now]=1;
        return;
    }
    int sum=0;
    dfs2(dson[now],top);
    for(int i=0;i<a[now].size();i++){
        int v=a[now][i];
        if(v==dson[now])continue;
        dfs2(v,v);
        if((depth[now]-depth[top]+1)*sz[v]>dp[v]){
            vis[v]=1;
        }else{
            sum+=sz[v];
        }
    }
    val[now]=sz[now]-1-sum;
    dp[now]=val[now]+1;
    return;
}
void dfs3(int now){
    ans+=dp[now];
    for(int i=0;i<a[now].size();i++){
        int v=a[now][i];
        if(vis[v]==1)continue;
        dfs3(v);
    }
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        ans=0;
        for(int i=1;i<=n;i++){
            a[i].clear();
            sz[i]=dson[i]=val[i]=dp[i]=vis[i]=depth[i]=0;
        }
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            cin>>x;
            a[x].push_back(i);
        }
        dfs1(1);
        // for(int i=1;i<=n;i++)cout<<depth[i]<<" ";
        // cout<<endl;
        // for(int i=1;i<=n;i++)cout<<dson[i]<<" ";
        // cout<<endl;
        // for(int i=1;i<=n;i++)cout<<sz[i]<<" ";
        // cout<<endl;
        dfs2(1,1);
        // for(int i=1;i<=n;i++)cout<<dp[i]<<" ";
        // cout<<endl;
        // for(int i=1;i<=n;i++)cout<<vis[i]<<" ";
        // cout<<endl;
        dfs3(1);
        cout<<ans<<endl;
    }
    return 0;
}