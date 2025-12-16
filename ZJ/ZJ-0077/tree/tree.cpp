#include<iostream>
#include<cstdio>
#include<cstring>
#include<vector>
using namespace std;
typedef long long LL;
const int INF=0x3f3f3f3f;
const int N=8010;
const int M=N*2;
const int L=1<<13;
int n,m;
int fa[N],si[N];
int h[N],num,ne[M],to[M];
int dep[N];
int f[20][L],g[L];
void add(int a,int b){
    ne[num]=h[a],to[num]=b,h[a]=num++;
}
void dfs1(int u,int father){
    si[u]=1;
    dep[u]=dep[father]+1;
    for(int i=h[u];~i;i=ne[i]){
        int j=to[i];
        dfs1(j,u);
        si[u]+=si[j];
    }
    return;
}
int st[N];
LL Calc(int u,int father){
    LL sum=dep[u];
    vector<LL>ve;
    for(int i=h[u];~i;i=ne[i]){
        int v=to[i];
        LL w=Calc(v,u);
        ve.push_back(w);
        sum+=max(w-(LL)dep[u]*si[v],(LL)dep[u]*si[v]);
    }
    LL ans=sum;
    for(int i=h[u],j=0;~i;i=ne[i],j++){
        LL w=ve[j],v=to[i];
        ans=max(ans,w+sum-max(w-(LL)dep[u]*si[v],(LL)dep[u]*si[v]));
    }
    // cerr<<u<<" "<<sum<<" "<<ans<<endl;
    return ans;
}
void dfs(int u,int father){
    for(int i=0;i<n;i++) f[u][1<<i]=0;
    for(int i=h[u];~i;i=ne[i]){
        int j=to[i];
        dfs(j,u);
        if(u!=1){
            for(int p=0;p<(1<<n);p++) g[p]=-INF;
            for(int p=0;p<(1<<n);p++) if(f[u][p]!=-INF)
                for(int q=0;q<(1<<(n-1));q++)
                    g[p|q]=max(g[p|q],f[u][p]+f[j][q]);
            for(int p=0;p<(1<<(n-1));p++) f[u][p]=g[p];
        }
        else{
            for(int p=0;p<(1<<(n-1));p++) g[p]=-INF;
            for(int p=0;p<(1<<(n-1));p++) if(f[u][p]!=-INF)
                for(int q=0;q<(1<<(n-1));q++)
                    g[p|q]=max(g[p|q],f[u][p]+f[j][q]);
            for(int p=0;p<(1<<(n-1));p++) f[u][p]=g[p];
        }
    }
    for(int i=0;i<(1<<(n-1));i++){
        for(int j=0;j<n;j++) if(!(i>>j&1)){f[u][i]+=j;break;}
    }
    return;
}
void calc(){
    scanf("%d%d",&n,&m);
    memset(h,-1,sizeof(h));
    memset(st,0,sizeof(st));
    num=0;
    for(int i=2;i<=n;i++){
        scanf("%d",&fa[i]);
        add(fa[i],i);
    }
    if(n<=13){
        memset(f,-0x3f,sizeof(f));
        dfs(1,0);
        int ans=0;
        for(int i=0;i<(1<<n);i++) ans=max(ans,f[1][i]);
        printf("%d\n",ans);
        return;
    }
    dfs1(1,0);
    // cerr<<"!"<<dep[2]<<endl;
    printf("%lld\n",Calc(1,0));
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--) calc();
    return 0;
}//g++ tree.cpp -o a -O2 && ./a
/*
1
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/