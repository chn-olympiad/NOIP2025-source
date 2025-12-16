#include<bits/stdc++.h>
#define N 100010
using namespace std;
int T;
int n, m, ans=0;
int tmp=0, head[N];
int d[N], father[N], siz[N], son[N];
int d_max[N], maxn;
vector<int> c;
struct edge{
    int to, next;
}e[N<<4];
inline int read(){
    char ch=getchar(); int x=0, f=1;
    while(!isdigit(ch)) {f=(ch=='-')?-1:1; ch=getchar();}
    while(isdigit(ch)) {x=x*10+(ch-'0'); ch=getchar();}
    return x*f;
}
void add(int u, int v){
    e[++tmp] = (edge){v, head[u]};
    head[u] = tmp;
}
void dfs1(int x, int fa){
    if(x!=1) d[x] = d[fa]+1;
    if(x==1) d[x] = 0;
    d_max[x] = d[x];
    father[x] = fa;
    siz[x] = 1;
    for(int i=head[x]; i; i=e[i].next){
        int y = e[i].to;
        if(y==fa) continue;
        dfs1(y, x);
        d_max[x] = max(d_max[y], d_max[x]);
        siz[x] += siz[y];
        if(!son[x] || siz[son[x]]<siz[y])
            son[x] = y;
    }
}
int query(int x){
    if(d[x]==d_max[x]/2)
        return siz[x];
    int maxn=0;
    for(int i=head[x]; i; i=e[i].next){
        int y = e[i].to;
        if(y==father[x]) continue;
        int k = query(y);
        maxn = max(maxn, k);
    }
    ans += maxn+1;
    return maxn+1;
}
void init(){
    tmp=0, ans=0;
    memset(head, 0, sizeof(head));
    memset(d_max, 0, sizeof(d_max));
    //memset(fa, 0, sizeof(fa));
    memset(son, 0, sizeof(son));
    c.clear();

}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    T=read();
    while(T--){
    init();
    n=read(), m=read();
    for(int i=2; i<=n; i++){
        int fa=read();
        add(fa, i);
        add(i, fa);
    }
    dfs1(1, 0);
    for(int i=1; i<=n; i++)
        if(d[i]==d_max[i]/2) c.push_back(i);
    for(int i : c){
        while(i){
            ans += siz[i];
            i = son[i];
        }
    }
    query(1);
    printf("%d\n", ans);
    }
    return 0;
}
