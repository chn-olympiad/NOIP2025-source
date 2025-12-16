#include<bits/stdc++.h>
#define ull unsigned long long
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
inline void print(ull x){
    if(x>9) print(x/10);
    putchar(x%10+'0');
}
const int N=5e4+5,INF=1e18;

int a[N],n,m;
int st[N],top;
int L[N],R[N];
int w[N];
int k[N];
struct node{
    int mxa,mx,tag;
}t[N<<2];
void build(int x,int l,int r){
    t[x].mx=t[x].tag=-INF;
    if(l==r) {
        t[x].mxa=a[l];
        return;
    }
    build(ls(x),l,mid);build(rs(x),mid+1,r);
    t[x].mxa=max(t[ls(x)].mxa,t[rs(x)].mxa);
}
void spread(int x,int sum){
    t[x].tag=max(t[x].tag,sum);
    t[x].mx=max(t[x].mx,t[x].mxa+t[x].tag);
}
void pushdown(int x){
    spread(ls(x),t[x].tag);
    spread(rs(x),t[x].tag);
}
void pushup(int x){

    t[x].mx=max(t[x].mx,max(t[ls(x)].mx,t[rs(x)].mx));
}
void add(int x,int l,int r,int L,int R,int sum){
    if(l>=L&&r<=R) {
        spread(x,sum);
        return ;
    }
    pushdown(x);
    if(L<=mid) add(ls(x),l,mid,L,R,sum);
    if(R>mid) add(rs(x),mid+1,r,L,R,sum);
    pushup(x);
}
int query(int x,int l,int r,int L,int R){
    if(l>=L&&r<=R) return t[x].mx;
    pushdown(x);
    int res=-INF;
    if(L<=mid) res=max(res,query(ls(x),l,mid,L,R));
    if(R>mid) res=max(res,query(rs(x),mid+1,r,L,R));
    pushup(x);
    return res;
}
signed main(){
    // freopen(".in","r",stdin);
    // freopen(".out","w",stdout);

    // ios::sync_with_stdio(0);
    // cin.tie(0),cout.tie(0);
    n=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=n;i++) a[i]+=a[i-1];
    top=0;
    for(int i=1;i<=n;i++) {
        while(top&&a[st[top]-1]>=a[i-1]) top--;
        if(!top) L[i]=0;
        else L[i]=st[top];
        st[++top]=i;
    }
    top=0;
    for(int i=n;i>=1;i--) {
        while(top&&a[st[top]-1]>=a[i-1]) top--;
        if(!top) R[i]=0;
        else R[i]=st[top];
        st[++top]=i;
    }
    m=read();
    for(int nowT=1;nowT<=m;nowT++) {
        int L=read(),R=read();
        for(int i=1;i<=n;i++) w[i]=INF;
        build(1,1,n);
        for(int i=1;i<=n;i++) {
            add(1,1,n,i+L-1,min(i+R-1,n),-a[i-1]);
            // cerr<<i+L-1<<' '<<min(i+R-1,n)<<' '<<-a[i-1]<<'\n';
            for(int j=i+L-1;j<=min(i+R-1,n);j++) {
                w[j]=min(w[j],a[i-1]);
            }
            k[i]=query(1,1,n,i,min(i+R-1,n));
            // k[i]=-INF;
            // for(int j=i;j<=min(i+R-1,n);j++) k[i]=max(k[i],a[j]-w[j]);
        }
        ull ans=0;
        for(int i=1;i<=n;i++) {
            
            // if(nowT==1) cout<<k[i]<<' ';
            ull res=k[i];
            res=res*i;
            ans^=res;
        }
        // cerr<<'\n';
        // cout<<'\n';
        cout<<ans<<'\n';
    }
    return 0;
}