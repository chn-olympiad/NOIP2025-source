#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+5;
int n,f[20][1<<20],g[1<<20],m,siz[N];
vector<int> e[N],t[N];int val[N],pc[N],d[N];
void work(int lim,int v,int now,int S,int k){
    if(pc[S]>siz[v])return;
    if(now==n){
        g[lim|S]=max(g[lim|S],f[v][S]+k);
        return;
    }
    if((lim>>now)&1)work(lim,v,now+1,S,k);
    else work(lim,v,now+1,S,k),work(lim,v,now+1,S|(1<<now),k);
}
void dfs(int u){
    for(int j=0;j<(1<<n);j++)f[u][j]=-1e9,g[j]=-1e9;siz[u]=1;
    for(int j=0;j<n;j++)f[u][1<<j]=0;
    for(int v:e[u]){
        dfs(v);
        for(int j=1;j<=siz[u];j++)for(int A:t[j])
        work(A,v,0,0,f[u][A]);
        siz[u]+=siz[v];
        for(int j=1;j<=siz[u];j++)
        for(int z:t[j])f[u][z]=g[z],g[z]=-1e9;
    }
    for(int j=1;j<=siz[u];j++)
    for(int z:t[j])f[u][z]+=val[z];
    for(int j=0;j<n;j++)
    for(int z=(1<<n)-1;z>=0;z--)
    if(!(z&(1<<j)))f[u][z]=max(f[u][z^(1<<j)],f[u][z]);
}
int main(){
    //freopen("input.in","r",stdin);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin>>T;val[0]=0;
    for(int i=1;i<(1<<18);i++){
        t[pc[i]=__builtin_popcount(i)].push_back(i);
        int ss=18;for(int k=0;k<18;k++)
        if(!((i>>k)&1)){ss=k;break;}val[i]=ss;
    }
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            int x;scanf("%d",&x);
            e[x].push_back(i);
        }
        if(n>18){
            int ss=0,t=0;
            for(int i=1;i<=n;i++)
            for(int v:e[i])d[v]=d[i]+1;
            for(int i=1;i<=n;i++){
                if(d[i]!=1)continue;
                t=max(t,int(e[i].size()+1));
                ss+=e[i].size()+1;
                if(e[i].size())ss++;
            }
            ss+=t+1;
            printf("%d\n",ss);
        }
        else{
            dfs(1);int ss=0;
            for(int i=1;i<(1<<n);i++)
            ss=max(ss,f[1][i]);
            printf("%d\n",ss);
        }
        for(int i=1;i<=n;i++)
        e[i].clear();
    }
    return 0;
}