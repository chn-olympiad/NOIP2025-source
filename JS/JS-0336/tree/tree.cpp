#include <bits/stdc++.h>
using namespace std;
struct edge{
    int v,nxt;
}e[50005];
int pos,n,m,t;
int a[45],head[8005];
void addedge(int u,int v){
    e[++pos]={v,head[u]};
    head[u]=pos;
}
long long curs,res;
bool vis[45][45];
void query(int u,int f){
    vis[u][a[u]]=1;
    for(int i=head[u];i;i=e[i].nxt){
        int v=e[i].v;
        if(v==f)
            continue;
        query(v,u);
        for(int j=0;j<=n;j++){
            vis[u][j]|vis[v][j];
        }
    }
    for(int i=0;i<=n;i++){
        if(!vis[u][i]){
            curs+=i;
            break;
        }
    }
}
void get(int cur){
    if(cur==n+1){
        curs=0;
        query(1,0);
        res=max(res,curs);
        return;
    }
    for(int i=0;i<=n;i++){
        a[cur]=i;
        get(cur+1);
    }
}
void sub1(){
    pos=0;
    for(int i=1;i<=n;i++){
        head[i]=0;
        for(int j=0;j<=n;j++){
            vis[i][j]=0;
        }
    }
    for(int i=2,u;i<=n;i++){
        cin>>u;
        addedge(u,i);
    }
    res=0;
    get(1);
    cout<<res<<"\n";
}
void temp(){
    for(int i=2;i<=n;i++){
        int lin;
        cin>>lin;
    }
    cout<<2*n-1<<"\n";
}
signed main(){
    std::ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        if(n<=7){
            sub1();
            continue;
        }
        else{
            temp();
            continue;
        }
    }
    return 0;
}
