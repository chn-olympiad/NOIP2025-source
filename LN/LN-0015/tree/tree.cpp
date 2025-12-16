#include<iostream>
#include<cstdio>
using namespace std;
int t,n,m,head[8080],cnt;
struct node{
    int v,prep;
}edge[161616];
void add(int u,int v){
    edge[++cnt] = (node){v,head[u]};
    head[u] = cnt;
}long long dp[8080],num[8080];
int que[8080];
void dfs(int u){
    int sum = 0,x = -1;
    for(int i = head[u];i;i = edge[i].prep){
        int v = edge[i].v;
        if(head[v]) dfs(v),x = max(num[v],1ll*x);
    }for(int i = head[u];i;i = edge[i].prep){
        int v = edge[i].v;
        if(!head[v]) que[++que[0]] = v;
    }
    for(int i = 1;i<=que[0];i++) if((num[que[i]] = x+i)==0) dp[que[i]] = 1;
    dp[u] = (num[u] = x+que[0]+1);dp[u]++;
    que[0] = 0;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        for(int i = 1;i<=cnt;i++) edge[i] = edge[0];
        for(int i = 1;i<=n;i++) head[i] = dp[i] = num[i] = 0;
        scanf("%d%d",&n,&m);
        for(int i = 2;i<=n;i++){
            int f;scanf("%d",&f);
            add(f,i);
        }dfs(1);
        long long ans = 0;
        for(int i = 1;i<=n;i++) ans += dp[i];
        printf("%lld\n",ans);
        //for(int i = 1;i<=n;i++) printf("%lld ",num[i]);printf("\n");
        //for(int i = 1;i<=n;i++) printf("%lld ",dp[i]);printf("\n");
    }
    return 0;
}
