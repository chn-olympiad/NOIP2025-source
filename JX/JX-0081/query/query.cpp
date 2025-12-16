#include<bits/stdc++.h>
#define NOIP2025 using
#define RP namespace
#define plusplus std
NOIP2025 RP plusplus;
#define int long long
using ull=unsigned long long;
#define debug(x) cout<<"clock="<<clock()<<' '<<#x<<'='<<x<<'\n'
inline int rd(){int x=0,f=1;char ch=getchar();for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);return x*f;}
constexpr int N=50005;
int n,q,a[N],b[N],c[N],ql[N],qr[N];
int qzh[N],d[N],dq[N];
struct sgt{
    struct val{
        int mx;
        val():mx(INT_MIN){};
        val(int p1):mx(p1){};
        val operator+=(val p1){mx=max(mx,p1.mx);return *this;}
        friend val operator+(val p1,val p2){return p1+=p2;}
    };
    struct node{int l,r;val v;}a[12020];
    #define ls x<<1
    #define rs x<<1|1
    #define im int mid=(l+r)>>1
    #define ilr int l=a[x].l,r=a[x].r
    void push_up(int x){
        a[x].v=a[ls].v+a[rs].v;
    }void build(int x,int l,int r){
        a[x].l=l,a[x].r=r;
        if(l==r)a[x].v=b[l];
        else{
            im;
            build(ls,l,mid);
            build(rs,mid+1,r);
            push_up(x);
        }
    }val query(int x,int L,int R){
        ilr;im;val ans;
        if(L<=l&&r<=R)ans=a[x].v;
        else{
            if(L<=mid)ans+=query(ls,L,R);
            if(R>mid)ans+=query(rs,L,R);
        }return ans;
    }
};
int mn[3005][3005];
sgt ds[3005];
void solve1(){
    for(int len=1;len<=n;++len){
        for(int i=len;i<=n;++i)d[i-len+1]=qzh[i]-qzh[i-len];
        for(int i=n-len+2;i<=n;++i)d[i]=INT_MIN;
        int l=1,r=0;
        for(int i=1;i<=n;++i){
            while(l<=r&&d[i]>d[dq[r]])--r;
            while(l<=r&&dq[l]<=i-len)++l;
            dq[++r]=i;
            mn[len][i]=d[dq[l]];
        }
    }for(int i=1;i<=n;++i){
        for(int j=1;j<=n;++j)b[j]=mn[j][i];
        ds[i].build(1,1,n);
    }for(int t=1;t<=q;++t){
        int l=ql[t],r=qr[t];
        ull ans=0;
        for(int i=1;i<=n;++i)ans^=i*(ull)ds[i].query(1,l,r).mx;
        cout<<ans<<'\n';
    }
}int mn2[40][N],k[N];
ull ansm[40][40];
void solve2(){
    for(int i=1;i<=q;++i){
        int len=ql[i];
        for(int i=len;i<=n;++i)d[i-len+1]=qzh[i]-qzh[i-len];
        for(int i=n-len+2;i<=n;++i)d[i]=INT_MIN;
        int l=1,r=0;
        ull ans=0;
        for(int i=1;i<=n;++i){
            while(l<=r&&d[i]>d[dq[r]])--r;
            while(l<=r&&dq[l]<=i-len)++l;
            dq[++r]=i;
            ans^=i*(ull)d[dq[l]];
        }cout<<ans<<'\n';
    }
}void solve3(){
    for(int len=1;len<=32;++len){
        for(int i=len;i<=n;++i)d[i-len+1]=qzh[i]-qzh[i-len];
        for(int i=n-len+2;i<=n;++i)d[i]=INT_MIN;
        int l=1,r=0;
        for(int i=1;i<=n;++i){
            while(l<=r&&d[i]>d[dq[r]])--r;
            while(l<=r&&dq[l]<=i-len)++l;
            dq[++r]=i;
            mn2[len][i]=d[dq[l]];
        }
    }for(int l=1;l<=32;++l){
        ull ans=0;
        for(int i=1;i<=n;++i)k[i]=mn2[l][i],ans^=i*(ull)k[i];
        ansm[l][l]=ans;
        for(int r=l+1;r<=32;++r){
            ans=0;
            for(int i=1;i<=n;++i)k[i]=max(k[i],mn2[r][i]),ans^=i*(ull)k[i];
            ansm[l][r]=ans;
        }
    }for(int t=1;t<=q;++t){
        int l=ql[t],r=qr[t];
        cout<<ansm[l][r]<<'\n';
    }
}signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int f1=1,f2=1,f3=1;
    n=rd();f1=(n<=3000);
    for(int i=1;i<=n;++i)qzh[i]=qzh[i-1]+(c[i]=rd());
    q=rd();
    for(int i=1;i<=q;++i){
        ql[i]=rd(),qr[i]=rd();
        if(ql[i]!=qr[i])f2=0;
        if(qr[i]>32)f3=0;
    }if(f1)solve1();
    else if(f2)solve2();
    else if(f3)solve3();
}
