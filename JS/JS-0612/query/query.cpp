#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=3005,INF=1e12;
int a[N],s[N];
int f[N][N];
struct segment_tree{
    int lz[N<<2];
    int ls(int x){return x<<1;}
    int rs(int x){return x<<1|1;}
    void build(int rt,int l,int r){
        lz[rt]=-INF;
        if(l==r) return;
        int mid=l+r>>1;
        build(ls(rt),l,mid);
        build(rs(rt),mid+1,r);
    }
    void push_down(int rt){
        if(lz[rt]==INF) return;
        lz[ls(rt)]=max(lz[ls(rt)],lz[rt]);
        lz[rs(rt)]=max(lz[rs(rt)],lz[rt]);
        lz[rt]=-INF;
    }
    void line_max(int rt,int l,int r,int L,int R,int x){
        if(l>=L&&r<=R){
            lz[rt]=max(lz[rt],x);
            return;
        }
        int mid=l+r>>1;
        push_down(rt);
        if(L<=mid) line_max(ls(rt),l,mid,L,R,x);
        if(R>mid) line_max(rs(rt),mid+1,r,L,R,x);
    }
    void query(int rt,int l,int r,int k){
        if(l==r){f[l][k]=lz[rt];return;}
        int mid=l+r>>1;
        push_down(rt);
        query(ls(rt),l,mid,k);
        query(rs(rt),mid+1,r,k);
    }
}t;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q,L,R;
    scanf("%lld",&n);
    for(int i=1;i<=n;++i){
        scanf("%lld",&a[i]);
        s[i]=s[i-1]+a[i];
    }
    for(int i=1;i<=n;++i){
        t.build(1,1,n);
        for(int j=1;j<=n-i+1;++j){
            t.line_max(1,1,n,j,j+i-1,s[j+i-1]-s[j-1]);
        }
        t.query(1,1,n,i);
    }
    scanf("%lld",&q);
    for(int p=1;p<=q;++p){
        scanf("%lld%lld",&L,&R);
        ull ans=0;
        for(ull i=1;i<=n;++i){
            int maxn=-INF;
            for(int j=L;j<=R;++j){
                maxn=max(maxn,f[i][j]);
            }
            ull x=i*maxn;
            ans^=x;
        }
        printf("%llu\n",ans);
    }
    return 0;
}
