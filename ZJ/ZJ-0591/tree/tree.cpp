#include<bits/stdc++.h>
using namespace std;
long long T,n,m,fa[8010],num[8010],ans;
long long k,nex[8010],poi[8010],v[8010];
bool vis[8010];
void add_edge(long long x,long long y){
    v[++k]=y;nex[k]=poi[x];poi[x]=k;
}
void dfs1(long long x){
    bool p=0;
    for(int i=poi[x];i;i=nex[i]){
        dfs1(v[i]);
        p=1;
    }
    if(p==0)vis[x]=1;
}
void dfs2(long long x,long long t){
    long long cnt=0;
    for(int i=poi[x];i;i=nex[i]){
        if(vis[v[i]]==1){
            cnt++;
            dfs2(v[i],cnt);
        }
        else dfs2(v[i],0);
    }
    if(t>0)num[x]=t-1;
}
long long dfs3(long long x){
    if(vis[x]==1)return num[x];
    long long t=0;
    for(int i=poi[x];i;i=nex[i]){
        t=max(t,dfs3(v[i])+1);
    }
    num[x]=t;
    return t;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&T);
    while(T--){
        scanf("%lld%lld",&n,&m);
        k=0;
        for(int i=0;i<=8000;i++)nex[i]=poi[i]=v[i]=num[i]=0;
        for(int i=1;i<=8000;i++)vis[i]=0;
        for(int i=2;i<=n;i++){
            scanf("%lld",&fa[i]);
            add_edge(fa[i],i);
        }
        dfs1(1);dfs2(1,0);
        num[1]=dfs3(1);
        
        ans=0;
        for(int i=1;i<=n;i++)
            if(vis[i]==1){
                if(num[i]==0)
                    ans++;
            }else ans+=num[i]+1;
        printf("%lld\n",ans);
    }
    return 0;
}
