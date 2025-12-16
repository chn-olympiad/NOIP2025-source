#include<bits/stdc++.h>
#define inf 1e18
#define ll long long
#define ull unsigned long long
using namespace std;
template<typename T> inline void read(T &x){x=0;int f=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f*=-1;c=getchar();}while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();x*=f;}
template<typename T> inline void write(T x){if(x>9)write(x/10);putchar(x%10+'0');}
const int N=5e4+10;
int n,q,a[N];
ll sum[N],mn[N<<2],id[N<<2];
#define mid ((l+r)>>1)
void push_up1(int u){
    if(mn[u<<1]<=mn[u<<1|1])id[u]=id[u<<1];
    else id[u]=id[u<<1|1];
    mn[u]=min(mn[u<<1],mn[u<<1|1]);
}
void build1(int u,int l,int r){
    if(l==r)return mn[u]=inf,id[u]=l,void();
    build1(u<<1,l,mid),build1(u<<1|1,mid+1,r);
    push_up1(u);
}
void update1(int u,int l,int r,int x,ll v){
    if(l==r)return mn[u]=min(mn[u],v),void();
    x<=mid?update1(u<<1,l,mid,x,v):update1(u<<1|1,mid+1,r,x,v);
    push_up1(u);
}
int query1(int u,int l,int r,int L,int R){
    if(L<=l&&R>=r)return id[u];
    if(R<=mid)return query1(u<<1,l,mid,L,R);
    else if(L>mid)return query1(u<<1|1,mid+1,r,L,R);
    int id1=query1(u<<1,l,mid,L,R),id2=query1(u<<1|1,mid+1,r,L,R);
    if(sum[id1]<=sum[id2])return id1;
    return id2;
}
ll tr[N<<2],lazy[N<<2];
void push_up(int u){tr[u]=max(tr[u<<1],tr[u<<1|1]);}
void build(int u,int l,int r){
    lazy[u]=-inf;
    if(l==r)return tr[u]=-inf,void();
    build(u<<1,l,mid),build(u<<1|1,mid+1,r);
    push_up(u);
}
void push_down(int u){
    if(lazy[u]==-inf)return;
    tr[u<<1]=max(tr[u<<1],lazy[u]),tr[u<<1|1]=max(tr[u<<1|1],lazy[u]);
    lazy[u<<1]=max(lazy[u<<1],lazy[u]),lazy[u<<1|1]=max(lazy[u<<1|1],lazy[u]),lazy[u]=-inf;
}
void update(int u,int l,int r,int L,int R,ll v){
    if(L>R)return;
    if(L<=l&&R>=r)return tr[u]=max(tr[u],v),lazy[u]=max(lazy[u],v),void();
    push_down(u);
    if(L<=mid)update(u<<1,l,mid,L,R,v);
    if(R>mid)update(u<<1|1,mid+1,r,L,R,v);
    push_up(u);
}
ll query(int u,int l,int r,int x){
    if(l==r)return tr[u];
    push_down(u);
    return x<=mid?query(u<<1,l,mid,x):query(u<<1|1,mid+1,r,x);
}
#undef mid
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read(n),build1(1,0,n),update1(1,0,n,0,0);
    for(int i=1;i<=n;++i)read(a[i]),sum[i]=sum[i-1]+a[i],update1(1,0,n,i,sum[i]);
    read(q);
    while(q--){
        int L,R;
        read(L),read(R),build(1,1,n);
        for(int i=L;i<=n;++i){
            int pos=query1(1,0,n,max(0,i-R),max(0,i-L));
            update(1,1,n,pos+1,i,sum[i]-sum[pos]);
        }
        ull ans=0;
        for(int i=1;i<=n;++i){
            ans^=(ull)i*query(1,1,n,i);
        }
        write(ans),putchar('\n');
    }
    return 0;
}
