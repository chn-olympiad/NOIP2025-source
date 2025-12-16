#include<bits/stdc++.h>
#define int long long
#define ll long long
#define ull unsigned long long
#define f(i,j,n) for(int i=j;i<=n;i++)
#define F(i,n,j) for(int i=n;i>=j;i--)
#define updmin(a,b) a=min(a,b)
#define updmax(a,b) a=max(a,b)
#define updsum(a,b) a=(a+(b))%mod
#define updtim(a,b) a=a*(b)%mod
using namespace std;
typedef pair<int,int> pii;
namespace fsd{
    const int MX=1<<20;
    char *p1,*p2,buf[MX];
    #define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,MX,stdin),p1==p2)?EOF:*p1++)
    inline int read(){
        int ak=0,noip=1;
        char c=gc();
        while(!isdigit(c)){if(c=='-')noip=-1;c=gc();}
        while(isdigit(c))ak=ak*10+c-'0',c=gc();
        return ak*noip;
    }
}
using namespace fsd;
const int N=5e4+10;
int n,q,a[N],sum[N];
pii ak[N];
const int inf=LLONG_MAX/4;
struct Mst{
    struct T{
        int minn,cminn;
        T& operator +=(int b){if(minn>b)cminn=minn,minn=b;else if(minn!=b)updmin(cminn,b);return *this;}
        T& operator +=(T b){return ((*this)+=b.minn)+=b.cminn;}
        friend T operator +(T a,T b){return a+=b;}
    };
    struct abc{
        int lx,rx;
        T v;
        int minnmx,ans,tg;
    }Tree[N*2];
    #define lx(k) Tree[k].lx
    #define rx(k) Tree[k].rx
    #define mid ((l+r)>>1)
    int cnt=0;
    void build(int &k,int l,int r){
        k=++cnt;
        Tree[k].tg=-inf;
        if(l==r){Tree[k].minnmx=-inf,Tree[k].v={-inf,inf},Tree[k].ans=-2*inf;return;}
        build(lx(k),l,mid),build(rx(k),mid+1,r);
        pushup(k);
    }
    void pushup(int k){
        Tree[k].v=Tree[lx(k)].v+Tree[rx(k)].v;
        Tree[k].minnmx=-inf;
        if(Tree[k].v.minn==Tree[lx(k)].v.minn)updmax(Tree[k].minnmx,Tree[lx(k)].minnmx);
        if(Tree[k].v.minn==Tree[rx(k)].v.minn)updmax(Tree[k].minnmx,Tree[rx(k)].minnmx);
        Tree[k].ans=max(Tree[lx(k)].ans,Tree[rx(k)].ans);
    }
    void upd(int k,int v){
        if(Tree[k].v.minn>=v)return;
        Tree[k].v.minn=v,updmax(Tree[k].ans,v+Tree[k].minnmx);
        updmax(Tree[k].tg,v);
    }
    void pushdown(int k){
        if(Tree[k].tg!=-inf)upd(lx(k),Tree[k].tg),upd(rx(k),Tree[k].tg),Tree[k].tg=-inf;
    }
    void modify(int k,int L,int R,int v,int l,int r){
        if(L<=l&&r<=R){
            if(Tree[k].v.minn>=v)return;
            if(Tree[k].v.cminn>=v){upd(k,v);return;}
        }
        pushdown(k);
        if(L<=mid)modify(lx(k),L,R,v,l,mid);
        if(R>mid)modify(rx(k),L,R,v,mid+1,r);
        pushup(k);
    }
    void modify(int k,int p,int v,int l,int r){
        if(l==r){Tree[k].minnmx=v,Tree[k].ans=Tree[k].v.minn+v;return;}
        pushdown(k);
        if(p<=mid)modify(lx(k),p,v,l,mid);
        else modify(rx(k),p,v,mid+1,r);
        pushup(k);
    }
}_mst;
namespace sss{
    int as[N][34],st[N][34][6],loG2[40];
    int ask(int i,int l,int r){
        int k=loG2[r-l+1];
        return max(st[i][l][k],st[i][r-(1<<k)+1][k]);
    }
    void gs(){
        f(i,1,min(32ll,n)){
            priority_queue<pii> q;
            f(j,1,n){
                if(j+i-1<=n)q.push({sum[j+i-1]-sum[j-1],j+i-1});
                while(!q.empty()&&q.top().second<j)q.pop();
                as[j][i]=q.top().first;
            }
        }
        f(k,1,n){
            f(j,1,32)st[k][j][0]=as[k][j];
            f(j,1,5)f(i,1,32-(1<<j)+1)st[k][i][j]=max(st[k][i][j-1],st[k][i+(1<<j-1)][j-1]);
        }
        f(j,1,32)loG2[j]=loG2[j-1]+((1<<loG2[j-1]+1)<=j);
        f(i,1,q){
            ull t=0;
            f(j,1,n){
                ull my=ask(j,ak[i].first,ak[i].second);
                my*=j;
                t^=my;
            }
            printf("%llu\n",t);
        }
    }
}
void gs(){
    n=read();
    f(i,1,n)a[i]=read(),sum[i]=sum[i-1]+a[i];
    q=read();
    int sp=0;
    f(i,1,q)ak[i].first=read(),ak[i].second=read(),updmax(sp,ak[i].second);
    if(sp<=32){
        sss::gs();return;
    }
    f(j,1,q){
        _mst.cnt=0,_mst.build(*(new int),0,n-1);
        ull t=0;
        f(p,n-ak[j].second+1,n-ak[j].first)_mst.modify(1,p,-sum[p],0,n-1);
        F(i,n,1){
            int l=i-ak[j].second,r=i-ak[j].first;
            updmax(l,0ll);
            if(i!=n)_mst.modify(1,i,-inf,0,n-1);
            if(i-ak[j].second>=0)_mst.modify(1,i-ak[j].second,-sum[i-ak[j].second],0,n-1);
            if(l<=r)_mst.modify(1,l,r,sum[i],0,n-1);
            ull ss=_mst.Tree[1].ans;
            // cout<<i<<" "<<ss<<" "<<_mst.Tree[1].v.minn<<" "<<_mst.Tree[1].v.cminn<<endl;
            t^=(ss*i);
        }
        printf("%llu\n",t);
        // exit(0);
    }
}
// #define DXN
signed main(){
#ifndef DXN
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
#endif
#ifdef NXD
    int t=read();while(t--)
#endif
    gs();
    return 0;
}
