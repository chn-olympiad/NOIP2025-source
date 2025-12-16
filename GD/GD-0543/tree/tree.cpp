#include<map>
#include<set>
#include<cmath>
#include<queue>
#include<cstdio>
#include<vector>
#include<cstring>
#include<iostream>
#include<algorithm>

#define LL long long
#define pLL pair<LL,LL>

using namespace std;

void FileIO(string file) {
    freopen((file+".in").c_str(),"r",stdin);
    freopen((file+".out").c_str(),"w",stdout);
}

LL read() {
    LL u=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9') {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9') {
        u=(u<<1)+(u<<3)+ch-'0';
        ch=getchar();
    }
    return u*f;
}

const LL N=8e3+5;

LL t;
LL n,m;
LL p[N];
LL ans;

LL head[N];
struct Edge {
    LL u,v,nxt;
} e[N<<1];
void link(LL u,LL v) {
    e[++head[0]]=(Edge) {
        u,v,head[u]
    };
    head[u]=head[0];
}

void init() {
    ans=0;
    for(int i=0;i<=n;i++) {
        head[i]=0;
    }
}

LL dep[N];
LL son[N];
LL siz[N];
bool leav[N];
bool sonAllLeav[N];
void dfs1(LL u) {
    dep[u]=dep[p[u]]+1;
    leav[u]=true;
    siz[u]=1;
    son[u]=0;
    sonAllLeav[u]=true;
    for(int i=head[u];i;i=e[i].nxt) {
        LL v=e[i].v;
        if(v==p[u]) continue;
        dfs1(v);
        siz[u]+=siz[v];
        leav[u]=false;
        // printf("!%lld %lld\n",u,v);
        if(siz[v]>siz[son[u]]) son[u]=v;
        if(!leav[v]) sonAllLeav[u]=false;
    }
}
LL dfs2(LL u) {
    // printf("^%lld\n",u);
    if(leav[u]) {
        ans+=1;
        return 1;
    }
    if(sonAllLeav[u]) {
        // printf("?%lld\n",u);
        ans+=siz[u]+1;
        return siz[u];
    }
    LL sonVal=dfs2(son[u]);
    for(int i=head[u];i;i=e[i].nxt) {
        LL v=e[i].v;
        if(v==p[u]||v==son[u]) continue;
        dfs2(v);
    }
    ans+=sonVal+1;
    return sonVal+1;
}

void dfs3(LL u) {
    ans+=siz[u];
    if(son[u]==0) {
        return;
    }
    dfs3(son[u]);
}

void solve() {
    dfs1(1);
    // for(int i=1;i<=n;i++) {
    //     printf("%lld %lld %lld\n",son[i],siz[i],sonAllLeav[i]);
    // }
    if(m==2) {
        dfs2(1);
    } else {
        LL maxn=0;
        for(int i=head[1];i;i=e[i].nxt) {
            LL v=e[i].v;
            maxn=max(maxn,siz[v]);
            dfs3(v);
        }
        ans+=maxn+1;
    }
    printf("%lld\n",ans);
}

int main() {
    FileIO("tree");
    t=read();
    while(t--) {
        n=read(),m=read();
        init();
        for(int i=2;i<=n;i++) {
            p[i]=read();
            link(p[i],i);
            link(i,p[i]);
        }
        solve();
    }
    return 0;
}