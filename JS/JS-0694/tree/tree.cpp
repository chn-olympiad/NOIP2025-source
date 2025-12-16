#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int T,n,m,x,k,ans,p[N],pre[N];
bool f[N];
struct node{
    int to,next;
}a[N];
void add(int u,int v){
    a[++k]={v,pre[u]};
    pre[u]=k;
}
void dfs(int x){
    int cnt=0,maxn=0;
    for(int i=pre[x];i;i=a[i].next){
        int to=a[i].to;
        if(!f[to]) cnt++;
        else{
            dfs(to);
            maxn=max(maxn,p[to]);
        }
    }
    p[x]=max(maxn+1,cnt);
    ans+=p[x]+1;
    if(cnt) ans++;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        k=0;
        ans=0;
        memset(f,0,sizeof(f));
        memset(pre,0,sizeof(pre));
        for(int i=2;i<=n;i++){
            scanf("%d",&x);
            f[x]=true;
            add(x,i);
        }
        dfs(1);
        printf("%d\n",ans);
    }
    return 0;
}
