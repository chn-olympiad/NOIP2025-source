#include<bits/stdc++.h>
using namespace std;

//做人不要太贪心，踏踏实实写暴力。

const int scx=1e4+10;
int n,m;
struct node{
    int to,nt;
}edge[scx];
int tot,head[scx],f[scx];
void add(int u,int v){
    edge[++tot]={v,head[u]};
    head[u]=tot++;
}
int ans,d[scx];

int siz[scx],dep[scx],a[scx];
void dfs(int u,int dep){
    siz[u]=1;
    d[u]=dep;
    for(int i=head[u];i;i=edge[i].nt){
        int v=edge[i].to;
        dfs(v,dep+1);
        siz[u]+=siz[v];
    }
}

void dfs1(int u){
    a[u]=0;
    bool f=0;
    int cnt=0;
    for(int i=head[u];i;i=edge[i].nt){
        int v=edge[i].to;
        if(siz[v]==1){
            f=1;
            a[v]=cnt;
            cnt++;
        }else{
            dfs1(v);
            a[u]=max(a[u],a[v]);
        }
    }
    if(f){
        a[u]=max(cnt-1,a[u])+1;
    }else{
        a[u]++;
    }
}

void anstot(int u){
    if(siz[u]==1){
        if(a[u]==0)ans++;
        return ;
    }
    ans+=a[u]+1;
    for(int i=head[u];i;i=edge[i].nt){
        int v=edge[i].to;
        anstot(v);
    }
}

void solve(){
    ans=0;
    scanf("%d%d",&n,&m);
    fill(head+1,head+1+n,0);
    for(int i=2;i<=n;i++){
        int p;
        scanf("%d",&p);
        add(p,i);
        f[i]=p;
    }
    dfs(1,1);
    dfs1(1);
    anstot(1);
    printf("%d\n",ans);
    // for(int i=1;i<=n;i++){
    //     printf("%d ",a[i]);
    // }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--){solve();}
    return 0;
}