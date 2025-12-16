#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e3+2,mod=99824353;
struct E{int nx,to;}e[N<<1];
int T,co,ans,res,all,n,dfn[N],v[N],in[N];
int h[N],top;
void add(int u,int v) {
    e[++top]={h[u],v};h[u]=top;
    e[++top]={h[v],u};h[v]=top;
}
int read() {
    int x=0,f=1;char ch=getchar();
    while(ch<'0' or ch>'9') {if(ch=='-') f=-1;ch=getchar();}
    while(ch>='0' and ch<='9') {x=x*10+ch-'0';ch=getchar();}
    return x*f;
}
void query(int id,int fa) {
    for(int i=h[id]; i; i=e[i].nx) {
        int v=e[i].to;
        if(v==fa) continue;
        query(v,id);
        in[id]|=in[v];
    }
    int j=all^in[id];
    res+=(int)log2(j&(-j));
}
void f(int id) {
    for(int i=0; i<=n; i++) {
        v[id]=i;
        if(id==n) {
            for(int i=1; i<=n; i++) in[i]=1<<v[i];
            res=0;
            query(1,0);
            ans=max(ans,res);
        }
        else f(id+1);
    }
}
void dfs(int id,int fa) {
    dfn[id]=++co;
    for(int i=h[id]; i; i=e[i].nx) {
        int v=e[i].to;
        if(v==fa) continue;
        dfs(v,id);
    }
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    while(T--) {
        top=co=ans=0;
        memset(h,0,sizeof h);
        n=read();read();
        all=(1<<n)-1;
        for(int i=2; i<=n; i++) {
            add(i,read());
        }
        dfs(1,0);
        f(1);
        printf("%d\n",ans);
    }
    return 0;
}
