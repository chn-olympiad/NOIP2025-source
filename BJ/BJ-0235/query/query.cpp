#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define ull unsigned long long
#define pb push_back
bool AAA;
int read(){int x=0,f=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();return x*f;}
const int MAXN=50010,N=1050,M=16,inf=1e18;
int n,m,k,a[MAXN],s[MAXN],l[MAXN],r[MAXN],p[MAXN];
struct STB{
    int f[MAXN][M+1],lg2[MAXN];
    void init(){
        for(int i=0;i<=n;i++)f[0][i]=s[i],lg2[i]=i==1?0:lg2[i<<1]+1;
        for(int i=1;i<=M;i++){
            for(int j=0;j+(1<<i)-1<=n;j++)f[i][j]=max(f[i-1][j],f[i-1][j+(1<<i-1)]);
        }
    }
    int qry(int l,int r){r=min(r,n),l=max(l,0ll);
        int g=lg2[r-l+1];
        return max(f[g][l],f[g][r-(1<<g)+1]);
    }
}T,T2;
int ans[N][MAXN];
ull as[MAXN];
vector<int>I[MAXN],D[MAXN];
priority_queue<int>Q,Q2;
void upd(int l,int r,int x){l=max(l,1ll),r=min(r,n);
    I[l].pb(x),D[r+1].pb(x);
}
void sol(int id,int l,int r){
    for(int len=l;len<=r;len++){
        for(int i=1;i+len-1<=n;i++)upd(i,i+len-1,s[i+len-1]-s[i-1]);
    }
    for(int i=1;i<=n;i++){
        for(auto o:I[i])Q.push(o);
        for(auto o:D[i])Q2.push(o);
        while(!Q2.empty()&&Q.top()==Q2.top())Q2.pop(),Q.pop();
        ans[id][i]=Q.top();
        I[i].clear(),D[i].clear();
    }
    I[n+1].clear(),D[n+1].clear();
    while(!Q.empty())Q.pop();
    while(!Q2.empty())Q2.pop();
}
struct segtree{
    #define lson (pos<<1)
    #define rson (pos<<1|1)
    int t[N<<2];
    void build(int pos,int l,int r,int x){
        if(l==r){
            t[pos]=ans[l][x];
            return;
        }
        int mid=(l+r)>>1;
        build(lson,l,mid,x),build(rson,mid+1,r,x);
        t[pos]=max(t[lson],t[rson]);
    }
    int query(int pos,int l,int r,int ql,int qr){
        if(ql<=l&&qr>=r)return t[pos];
        int mid=(l+r)>>1;
        if(qr<=mid)return query(lson,l,mid,ql,qr);
        if(ql>mid)return query(rson,mid+1,r,ql,qr);
        return max(query(lson,l,mid,ql,qr),query(rson,mid+1,r,ql,qr));
    }
}S;
void slv(){
    n=read();
    for(int i=1;i<=n;i++)a[i]=read(),s[i]=s[i-1]+a[i];
    T.init();
    for(int i=1;i<=n;i++)s[i]=-s[i];
    T2.init();
    for(int i=1;i<=n;i++)s[i]=-s[i];
    m=read();
    for(int i=1;i<=m;i++){
        l[i]=read(),r[i]=read();
        if(l[i]>1)p[++k]=l[i]-1;
        p[++k]=r[i];
    }
    sort(p+1,p+k+1),k=unique(p+1,p+k+1)-p-1;
    for(int i=1;i<=k;i++)sol(i,p[i-1]+1,p[i]);
    for(int i=1;i<=m;i++)l[i]=upper_bound(p+1,p+k+1,l[i]-1)-p,r[i]=upper_bound(p+1,p+k+1,r[i])-p-1;
    for(int i=1;i<=n;i++){
        S.build(1,1,k,i);
        for(int j=1;j<=m;j++)as[j]^=(ull)i*S.query(1,1,k,l[j],r[j]);
    }
    for(int i=1;i<=m;i++)printf("%llu\n",as[i]);
}
bool BBB;
signed main(){
    freopen("query.in","r",stdin);freopen("query.out","w",stdout);
    // int _=read();while(_--)
    slv();
    cerr<<((&AAA)-(&BBB))/1024.0/1024<<"mb\n";
    return 0;
}



