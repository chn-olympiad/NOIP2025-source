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

const int N=50005,INF=0x3f3f3f3f;
int n,a[N],s[N],res[N];
struct SegT{
    int mx[N*4];
    il void build(int x,int l,int r){
        mx[x]=-INF;if(l==r)return;
        int mid=(l+r)>>1;build(x<<1,l,mid),build(x<<1|1,mid+1,r);
    }
    il void upd(int x,int l,int r,int bg,int ed,int v){
        if(bg<=l&&r<=ed)return mx[x]=max(mx[x],v),void();int mid=(l+r)>>1;
        if(bg<=mid)upd(x<<1,l,mid,bg,ed,v);if(mid<ed)upd(x<<1|1,mid+1,r,bg,ed,v);
    }
    il void ask(int x,int l,int r,int v){
        v=max(v,mx[x]);if(l==r)return res[l]=v,void();int mid=(l+r)>>1;
        ask(x<<1,l,mid,v),ask(x<<1|1,mid+1,r,v);
    }
}ds;

signed main(){
    freopen("query.in","r",stdin),freopen("query.out","w",stdout);
    scanf("%d",&n);
    forto(i,1,n)scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
    int q;scanf("%d",&q);
    while(q--){
        int l,r;scanf("%d%d",&l,&r),ds.build(1,1,n);
        forto(len,l,r){
            for(int i=1,j=len;j<=n;i++,j++)ds.upd(1,1,n,i,j,s[j]-s[i-1]);//,cerr<<i<<' '<<j<<' '<<s[j]-s[i-1]<<'\n';
        }
        ds.ask(1,1,n,-INF);
        // forto(i,1,n)cerr<<res[i]<<' ';cerr<<'\n';
        unsigned ll ans=0;
        forto(i,1,n)ans^=(unsigned ll)i*(unsigned ll)res[i];
        printf("%llu\n",ans);
    }
    return 0;
}