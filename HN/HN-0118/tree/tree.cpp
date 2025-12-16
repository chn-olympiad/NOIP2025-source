// tree
#include<bits/stdc++.h>
using namespace std;
int read(){
    int x=0,f=1;
    char ch=getchar();
    for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-f;
    for(; isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);
    return f*x;
}
const int N=8008;
int n,m;
int p[N],d[N];
int h[N],cnt,to[N],nxt[N];
void add(int u,int v){
    to[++cnt]=v;
    nxt[cnt]=h[u];
    h[u]=cnt;
}
int dp[N][1<<10];
int size[N];
int lowbit(int x){
    return x&-x;
}
int all(int x){
    int res=0;
    for(;x;x-=lowbit(x))res++;
    return res;
}
void dfs(int u){
    size[u]=0;
    for(int e=h[u];e;e=nxt[e]){
        int v=to[e];
        dfs(v);
        for(int i=(1<<n)-1;i>=0;i--){
            if(size[u]<all(i))continue;
            for(int j=0;j<(1<<n);j++){
                if(size[v]<all(j))continue;
                dp[u][i|j]=dp[u][i]+dp[v][j];
            }
        }
        size[u]+=size[v];
    }
    size[u]++;
    for(int i=0;i<(1<<n);i++){
        if(size[u]<all(i))continue;
        dp[u][i]+=log2(lowbit(~i));
    }
}
int ans;
void work(){
    memset(h,0,sizeof(h));
    cnt=0;
    memset(dp,0,sizeof(dp));
    n=read(),m=read();
    for(int i=2;i<=n;i++){
        p[i]=read();
        d[i]=d[p[i]]+1;
        add(p[i],i);
    }
    // dfs(1);
    // for(int i=0;i<(1<<n);i++){
    //     ans=max(ans,dp[1][i]);
    // }
    // printf("%d\n",ans);
    printf("%d\n",m*n-1);
}
int t;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    while(t--)work();
    return 0;
}