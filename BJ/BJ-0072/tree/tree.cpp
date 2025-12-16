#include<bits/stdc++.h>
using namespace std;
const int N=405;
struct node{
    int v,next;
}edge[N*4];
int head[N*4];
int cnt=0;
void add(int u,int v){
    cnt++;
    edge[cnt].v=v;
    edge[cnt].next=head[u];
    head[u]=cnt;
}
int n,m;
int val[N];
int ans=0;
bool s[N][N];
bool ty[N];
void dfs(int u,int fa){
    s[u][val[u]]=true;
    for(int i=head[u];i;i=edge[i].next){
        int v=edge[i].v;
        if(v==fa) continue;
        dfs(v,u);
        for(int j=0;j<=n+1;j++){
            s[u][j]|=s[v][j];
        }
    }
    int pos=0;
    for(int i=0;i<=n+1;i++){
        if(s[u][i]==false){
            pos=i;
            break;
        }
    }
    /*
    printf("u: %d\n",u);
    for(int i=0;i<=n+1;i++){
        printf("%d ",s[u][i]);
    }
    printf("\n");
    */
    ans+=pos;
}
int maxs=0;
void fll(int r){
    if(r==n+1){
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n+1;j++){
                s[i][j]=0;
            }
        }
        ans=0;
        dfs(1,0);
        maxs=max(ans,maxs);
        return;
    }
    for(int i=0;i<=n;i++){
        val[r]=i;
        fll(r+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    scanf("%d",&t);
    while(t--){
        scanf("%d %d",&n,&m);
        cnt=0;
        memset(edge,0,sizeof(edge));
        memset(head,0,sizeof(head));
        for(int u=2;u<=n;u++){
            int v;
            scanf("%d",&v);
            add(u,v);
            add(v,u);
        }
        fll(1);
        printf("%d\n",maxs);
    }
}
