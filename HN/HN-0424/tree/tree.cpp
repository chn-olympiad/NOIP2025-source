#include <bits/stdc++.h>
using namespace std;
//#define int long long

int read(){
    int x=0,f=0;char ch=getchar();
    while(ch<'0'||ch>'9'){
        f|=ch=='-';ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<1)+(x<<3)+(ch^48);ch=getchar();
    }
    return f?-x:x;
}

void write(int x){
    if(x>9) write(x/10);
    putchar(x%10+48);
}
/*

*/
const int N=8007,M=807;
vector<int>G[N],h[M];
int d[N],dfn[N],fa[N],mex[N];
bitset<N>vis[N];
bitset<N>nw;
void dfs(int u){
    d[u]=d[fa[u]]+1;
    h[d[u]].push_back(u);
    for(auto v:G[u]){
        if(v==fa[u])    continue;
        dfs(v);
    }
}
int val[N];
//int vis[N];
int zro(bitset<N>bs){
    for(int i=0;i<=N-2;i++){
        if(bs[i]==0)        return i;
    }
    return -1;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    //U shoudn't forget that...
    int T=read();
    h[0].push_back(1);
    while(T--){
            nw.reset();
        int n=read(),m=read();
        int amex=0;
        for(int i=1;i<=n;i++)   G[i].clear(),vis[i].reset(),val[i]=-1,mex[i]=0;
        for(int i=1;i<=m;i++)   h[i].clear();
        for(int i=2;i<=n;i++){
            fa[i]=read();
            G[i].push_back(fa[i]);
            G[fa[i]].push_back(i);
        }
        dfs(1);
        int ans=0;
        for(int j=0;j<(1<<n);j++){
                nw.reset();
            for(int i=1;i<=n;i++)   vis[i].reset(),val[i]=-1,mex[i]=0;
            for(int i=m-1;i>=0;i--){
                for(auto u:h[i]){
                    for(auto v:G[u]){
                        if(v==fa[u])    continue;
                        vis[u]|=vis[v];
                    }

                    if((j>>(u-1))&1){
                        val[u]=amex;
                        vis[u][amex]=1;
                        nw[amex]=1;
                        mex[u]=zro(vis[u]);
                        amex=zro(nw);
                    }
                    else{
                        val[u]=mex[u];
                        vis[u][mex[u]]=1;
                        nw[mex[u]]=1;
                        mex[u]=zro(vis[u]);
                        amex=zro(nw);
                    }
                }
            }
            int sum=0;
            for(int i=1;i<=n;i++)   sum+=mex[i];
            ans=max(ans,sum);
        }
        printf("%d\n",ans);
    }
    return 0;
}
/*

!noip@Nov29,2025:dream
freopen("recall.in","r",stdin);
freopen("recall.out","w",stdout);

6s/2048 MiB

I always recall the past;
Life froze in my mind at once.
(ci chu sheng lve 1e9+7 zi)
Where should my destination be at?I ask myself.

I wish everyone still remember me.
"I wish everyone forgot me forever."

I want to appear in confusing actions show!!!!!!

plz!!!!!!!!!!

stO CCF Orz
Plz give me 1=

Luogu_uid=1424067.I love Chtholly forever.

0pts

-Track lost-

*/

