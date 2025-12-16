#include<bits/stdc++.h>
#define N 200005
using namespace std;
int head[N];
struct node{
    int nxt,to;
}a[N<<2];
int cnt;
void add(int u,int v){
    a[++cnt].nxt=head[u];
    a[cnt].to=v;
    head[u]=cnt;
}
int h[N],n,m,mmax;
int dfn[N],si[N];
bool vis[20];
int check(){
    int ans=0;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=10;j++)vis[j]=0;
        for(int j=1;j<=n;j++){
            if(dfn[j]>=dfn[i]&&dfn[j]<=dfn[i]+si[i]-1)
            vis[h[j]]=1;
        }
        for(int j=0;j<=10;j++){
            if(vis[j]==0){
                ans+=j;
                break;
            }
        }
    }
    return ans;
}
int tot=0;
void dfs1(int u,int fa){
    si[u]=1;
    dfn[u]=++tot;
    for(int i=head[u];i;i=a[i].nxt){
        int t=a[i].to;
        if(t==fa)continue;
        dfs1(t,u);
        si[u]+=si[t];
    }
}
void dfs(int u){
    if(u==n+1){
        mmax=max(mmax,check());
        return;
    }
    for(int i=0;i<n;i++){
        h[u]=i;
        dfs(u+1);
    }
}
int p[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        tot=0;
        mmax=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            head[i]=0;
        }
        cnt=0;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            add(p[i],i);
        }
        dfs1(1,0);
        dfs(1);
        cout<<mmax<<endl;
    }
    return 0;
}
