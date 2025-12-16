#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<int,ll> pil;
typedef pair<ll,int> pli;
typedef pair<ll,ll> pll;
typedef unsigned long long ull;
template<typename T>
void chkmin(T &x,const T &y){x=min(x,y);}
template<typename T>
void chkmax(T &x,const T &y){x=max(x,y);}
const int inf=0x3f3f3f3f;
const ll infll=0x3f3f3f3f3f3f3f3f;
const int MOD=998244353;
void add(int &x,int y){
    x+=y;
    if(x>=MOD) x-=MOD;
}
int qpow(int a,ll b){
    int mul=1;
    while(b){
        if(b&1) mul=(ll)mul*a%MOD;
        a=(ll)a*a%MOD,b>>=1;
    }
    return mul;
}
const int N=50005;
int n,q,a[N];
ll sum[N],tag[N<<2],ans[N];
void build(int x,int l,int r){
    tag[x]=-infll;
    if(l==r) return;
    int mid=(l+r)>>1;
    build(x<<1,l,mid),build(x<<1|1,mid+1,r);
}
void chkmax(int x,int l,int r,int ql,int qr,ll v){
    if(ql<=l&&r<=qr){
        chkmax(tag[x],v);
        return;
    }
    int mid=(l+r)>>1;
    if(ql<=mid) chkmax(x<<1,l,mid,ql,qr,v);
    if(qr>mid) chkmax(x<<1|1,mid+1,r,ql,qr,v);
}
void dfs(int x,int l,int r,ll v=-infll){
    chkmax(v,tag[x]);
    if(l==r){
        ans[l]=v;
        return;
    }
    int mid=(l+r)>>1;
    dfs(x<<1,l,mid,v),dfs(x<<1|1,mid+1,r,v);
}
void __INIT__(){}
void __SOLVE__(){
    scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);
    sum[0]=0;
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    scanf("%d",&q);
    while(q--){
        int L,R;
        scanf("%d%d",&L,&R);
        build(1,1,n);
        for(int len=L;len<=R;len++){
            for(int i=1;i+len-1<=n;i++){
                chkmax(1,1,n,i,i+len-1,sum[i+len-1]-sum[i-1]);
            }
        }
        dfs(1,1,n);
        ull xs=0;
        for(int i=1;i<=n;i++) xs^=(((ull)i)*ans[i]);
        printf("%llu\n",xs);
    }
}
int main(){
    #ifndef JZQ
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    #endif
    int T=1;
    __INIT__();
    while(T--) __SOLVE__();
    return 0;
}