#include<bits/stdc++.h>
using namespace std;
int t,n,m,s,mx,ans,sze[8010],val[8010],hve[510][510];
int num,first[8010],to[16010],nxt[16010];
int read(){
    int x=0;char ac=getchar();
    while(ac<'0' || ac>'9') ac=getchar();
    while(ac>='0' && ac<='9') x=x*10+ac-'0',ac=getchar();
    return x;
}
void add(int a,int b){
    num++;
    to[num]=b;
    nxt[num]=first[a];
    first[a]=num;
}
void init(){
    for(int i=1;i<=n;i++)
        first[i]=sze[i]=0;
    num=ans=mx=0;
}
void dfs_m2(int u,int fa){
    sze[u]=1;
    for(int i=first[u];i;i=nxt[i]){
        int v=to[i];
        if(v==fa) continue;
        dfs_m2(v,u),sze[u]+=sze[v];
        if(!fa) mx=max(mx,sze[v]);
    }
    if(fa==1) ans+=sze[u]+(sze[u]!=1);
    if(!fa) ans+=mx+1;
}
void dfs_wk(int u,int fa){
    for(int i=first[u];i;i=nxt[i]){
        int v=to[i];
        if(v==fa) continue;
        dfs_wk(v,u);
        for(int i=0;i<=n;i++)
            hve[u][i]+=hve[v][i];
    }
    hve[u][val[u]]++;
    for(int i=0;i<=n+1;i++)
        if(!hve[u][i]){s+=i;break;}
    return ;
}
void dfs(int now){
    if(now==n+1){
        for(int i=1;i<=n;i++)
            for(int j=0;j<=n;j++)
                hve[i][j]=0;
        s=0,dfs_wk(1,0),ans=max(ans,s);
        return ;
    }
    for(int i=0;i<=n;i++)
        val[now]=i,dfs(now+1),val[now]=0;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    while(t--){
        n=read(),m=read(),init();
        for(int i=2;i<=n;i++){
            int fa=read();
            add(i,fa),add(fa,i);
        }
        if(n<=7 && m!=2) dfs(1),printf("%d\n",ans);
        else dfs_m2(1,0),printf("%d\n",ans);
    }
    return 0;
}