#include<bits/stdc++.h>
#define int long long
#define ls(x) ((x)<<1)
#define rs(x) ((x)<<1|1)
#define mid ((l+r)>>1)
#define lowbit(x) ((x)&-(x))
#define pii pair<int,int> 

using namespace std;
inline int read(){
    int x=0,f=1;char c=getchar();
    while(c<'0'||c>'9') {if(c=='-') f=-1;c=getchar();}
    while(c>='0'&&c<='9') {x=x*10+c-'0';c=getchar();}
    return f*x;
}
inline void print(int x){
    if(x>9) print(x/10);
    putchar(x%10+'0');
}
const int N=2e5+5,mod=998244353;
int qpow(int x,int b){
    int res=1;
    while(b){
        if(b&1) res=res*x%mod;
        x=x*x%mod;b>>=1;
    }
    return res;
}
int fac[N],inv[N];
int C(int n,int m){
    if(n<m||m<0) return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void init(int n){
    fac[0]=1;
    for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%mod;
    inv[n]=qpow(fac[n],mod-2);
    for(int i=n-1;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
}

int pri[N],cnt;
bool p[N];
void Init(int n){
    for(int i=2;i<=n;i++) {
        if(!p[i]) {
            pri[++cnt]=i;
        }
        for(int j=1;j<=cnt&&1ll*i*pri[j]<=cnt;j++) {
            p[i*pri[j]]=1;
            if(i%pri[j]==0) break;
        }
    }
}
int dfn[N],low[N],tot;
int st[N],top;
bool in[N];
int k,bel[N];
vector<int> scc[N];
void tarjan(int u){
    dfn[u]=low[u]=++tot;
    st[++top]=u;in[u]=1;
    for(int v:g[u]) {
        if(!dfn[v]) {
            tarjan(v);
            low[u]=min(low[u],low[v]);
        }
        else if(in[v]) low[u]=min(low[u],dfn[v]);
    }
    if(dfn[u]==low[u]) {
        k++;st[top+1]=0;
        while(st[top+1]!=u) {
            bel[st[top]]=k;
            scc[k].push_back(v);
            in[st[top]]=0;
            top--;
        }
    }
}


struct node{
    int sum,tag;
}t[N<<2];
void spread(int x,int l,int r,int sum){
    t[x].tag+=sum;
    t[x].sum+=(r-l+1)*sum;
}
void pushdown(int x,int l,int r){
    if(t[x].tag) {
        spread(ls(x),l,mid,t[x].tag);
        spread(rs(x),mid+1,r,t[x].tag);
        t[x].tag=0;
    }
}
void pushup(int x){
    t[x].sum=t[ls(x)].sum+t[rs(x)].sum;
}
void add(int x,int l,int r,int L,int R,int sum){
    if(l>=L&&r<=R) {
        spread(x,l,r,sum);
        return ;
    }
    pushdown(x,l,r);
    if(L<=mid) add(ls(x),l,mid,L,R,sum);
    if(R>mid) add(rs(x),mid+1,r,L,R,sum);
    pushup(x);
}
int query(int x,int l,int r,int L,int R){
    if(l>=L&&r<=R) return t[x].sum;
    pushdown(x);
    int res=0;
    if(L<=mid) res+=query(ls(x),l,mid,L,R);
    if(R>mid) res+=query(rs(x),mid+1,r,L,R);
    return res;
}
int n;
struct Bit{
    int t[N];
    void add(int x,int sum){
        for(;x<=n;x+=lowbit(x)) t[x]+=sum;
    }
    int query(int x){
        int res=0;
        for(;x;x-=lowbit(x)) res+=t[x];
        return res;
    }
}


struct LCA{
    int dfn[N],tot,rev[N],dep[N],st[N<<1],top,L[N],R[N],lg[N<<1];
    int f[20][N];
    void dfs(int u,int fa){
        dfn[u]=++tot;rev[tot]=u;
        dep[u]=dep[fa]+1;st[++top]=dfn[u];
        L[u]=top;
        for(int v:g[u]) {
            if(v==fa) continue;
            dfs(v,u);st[++top]=dfn[u];
        }
        R[u]=top;
    }
    void init(){
        for(int i=2;i<=top;i++) lg[i]=lg[i>>1]+1;
        for(int i=1;i<=top;i++) f[0][i]=st[i];
        for(int j=1;(1<<j)<=top;j++) {
            for(int i=1;i+(1<<j)-1<=top;i++) {
                f[j][i]=min(f[j-1][i],f[j-1][i+(1<<(j-1))]);
            }
        }
    }
    int qlca(int u,int v){
        if(L[u]>R[v]) swap(u,v);
        int l=L[u],r=R[v],k=lg[r-l+1];
        return rev[min(f[k][L],f[k][R-(1<<k)+1])];
    }
}

signed main(){
    // freopen(".in","r",stdin);
    // freopen(".out","w",stdout);

    // ios::sync_with_stdio(0);
    // cin.tie(0),cout.tie(0);


    return 0;
}