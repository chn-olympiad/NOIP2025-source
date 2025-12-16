#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define forto(i,a,b) for(int i(a),_##i(b);i<=_##i;i++)
#define forbk(i,a,b) for(int i(a),_##i(b);i>=_##i;i--)
#define forv(i,a) for(int i(0),_##i(a);i<_##i;i++)
#define il inline
#define mkp make_pair
#define eb emplace_back
using namespace std;
il int read(){
    int x=0,f=1;char c=getchar();
    while(c<'0'||'9'<c){if(c=='-')f=-1;c=getchar();}
    while('0'<=c&&c<='9')x=x*10+(c-'0'),c=getchar();
    return x*f;
}

const int N=8005,INF=0x3f3f3f3f;
int n,m,a[N],ans;
vector<int>e[N];
int f[20][300000],g[300000];

// vector<int>p1,p2;
il void dfs(int x){
    forv(s,1<<(n+1))f[x][s]=-INF;
    forto(i,0,n)f[x][1<<i]=0;
    for(int y:e[x]){
        dfs(y);
        // p1.clear(),p2.clear();
        forv(s,1<<(n+1)){
            g[s]=f[x][s],f[x][s]=-INF;
            // if(g[s]!=-INF)p1.eb(s);
            // if(f[y][s]!=-INF)p2.eb(s);
        }
        // for(int s:p1)for(int t:p2)f[x][s|t]=max(f[x][s|t],g[s]+f[y][t]);
        forto(i,0,n)forv(s,1<<(n+1))if(!(s>>i&1))g[s]=max(g[s],g[s|(1<<i)]);
        forv(s,1<<(n+1)){
            for(int t=s;;t=(t-1)&s){
                f[x][s]=max(f[x][s],g[t]+f[y][s-t]);
                if(!t)break;
            }
        }
    }
    forv(s,1<<(n+1)){
        int w=0;while((s>>w)&1)w++;
        f[x][s]+=w;
    }
}
il void work(){
    // memset(f,0,sizeof(f));
    n=read(),m=read(),ans=0;
    forto(i,1,n)e[i].clear();
    forto(i,2,n)e[read()].eb(i);
    dfs(1);forv(s,1<<(n+1))ans=max(ans,f[1][s]);
    printf("%d\n",ans);
}

signed main(){
    freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
    int t=read();
    while(t--)work();
    return 0;
}