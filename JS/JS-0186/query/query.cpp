#include<bits/stdc++.h>
using namespace std;
#define int long long
#define INF (int)(1e17)
#define pii pair<int,int>
#define fir first
#define sec second

#define ull unsigned long long
const int N=5e4+9,M=1024+9;
const int MOD=998244353,base=251;
inline void chkmax(int &x,int y){x=x<y?y:x;}
inline void chkmin(int &x,int y){x=x<y?x:y;}
int qpow(int a,int b,int p){
    int ret=1;
    while(b){
        if(b&1) ret=ret*a%p;
        a=a*a%p;
        b>>=1;
    }
    return ret;
}


int n,q,a[N];

const int N1=10000+5;
int ans1[N1][N1];
struct sg1{
    int val[N<<2],tag[N<<2],cl[N<<2];
    void push_up(int u){
        val[u]=max(val[u<<1],val[u<<1|1]);
    }
    void build(int u,int l,int r){
        tag[u]=-INF;
        if(l==r){
            val[u]=-INF;
            return ;
        }
        int mid=l+r>>1;
        build(u<<1,l,mid);
        build(u<<1|1,mid+1,r);
        push_up(u);
    }
    void pd(int u){
        if(cl[u]){
            tag[u<<1]=val[u<<1]=-INF;
            tag[u<<1|1]=val[u<<1|1]=-INF;
            cl[u<<1]=1; cl[u<<1|1]=1;
            cl[u]=0;
        }
        if(tag[u]!=-INF){
            chkmax(val[u<<1],tag[u]);
            chkmax(tag[u<<1],tag[u]);
            chkmax(val[u<<1|1],tag[u]);
            chkmax(tag[u<<1|1],tag[u]);
            tag[u]=-INF;
        }
    }
    void mdf(int u,int l,int r,int L,int R,int d){
        if(L<=l && r<=R){
            chkmax(val[u],d);
            chkmax(tag[u],d);
            return ;
        }
        pd(u);
        int mid=l+r>>1;
        if(L<=mid) mdf(u<<1,l,mid,L,R,d);
        if(R>mid) mdf(u<<1|1,mid+1,r,L,R,d);
    }
    int qry(int u,int l,int r,int x){
        if(l==r) return val[u];
        pd(u); int mid=l+r>>1;
        if(x<=mid) return qry(u<<1,l,mid,x);
        if(x>mid) return qry(u<<1|1,mid+1,r,x);
    }
    void clear(){
        val[1]=tag[1]=-INF;
        cl[1]=1;
    }
} T;
void sub1(){
    T.build(1,1,n);
    for(int len=1;len<=n;++len){
        int sum=0;
        for(int i=1;i<len;++i) sum+=a[i];
        T.clear();
        for(int i=1;i+len-1<=n;++i){
            sum+=a[i+len-1];
            sum-=a[i-1];
            T.mdf(1,1,n,i,i+len-1,sum);
        }
        for(int i=1;i<=n;++i)
            ans1[i][len]=T.qry(1,1,n,i);
    }
    while(q--){
        int l,r; cin>>l>>r;
        ull ans=0;
        for(int i=1;i<=n;++i){
            int tmp=-INF;
            for(int j=l;j<=r;++j) chkmax(tmp,ans1[i][j]);
            ull tmp2=1ull*tmp;
            tmp2=1ull*tmp2*i;
            ans^=tmp2;
        }
        cout<<ans<<'\n';
    }
}

int L[M],R[M],idq[M];
ull ans[M];
bool cmp2(int u,int v){
    return L[u]<L[v];
}
void subA(){
    for(int i=1;i<=q;++i) idq[i]=i;
    sort(idq+1,idq+q+1,cmp2);
    for(int now=1,len=1;now<=q && len<=n;++len){
        while(L[idq[now]]<len) ++now;
        if(L[idq[now]]>len) continue;
        int sum=0;
        for(int i=1;i<len;++i) sum+=a[i];
        T.clear();
        for(int i=1;i+len-1<=n;++i){
            sum+=a[i+len-1];
            sum-=a[i-1];
            T.mdf(1,1,n,i,i+len-1,sum);
        }

        ull tans=0;
        for(int i=1;i<=n;++i){
            int tmp=T.qry(1,1,n,i);
            ull tmp2=1ull*tmp;
            tmp2=1ull*tmp2*i;
            tans^=tmp2;
        }
        while(L[idq[now]]==len){
            ans[idq[now]]=tans;
            ++now;
        }
    }
    for(int i=1;i<=q;++i) cout<<ans[i]<<'\n';
}

int ansb[N][39];
void subB(){
    T.build(1,1,n);
    for(int len=1;len<=32;++len){
        int sum=0;
        for(int i=1;i<len;++i) sum+=a[i];
        T.clear();
        for(int i=1;i+len-1<=n;++i){
            sum+=a[i+len-1];
            sum-=a[i-1];
            T.mdf(1,1,n,i,i+len-1,sum);
        }
        for(int i=1;i<=n;++i)
            ansb[i][len]=T.qry(1,1,n,i);
    }
    for(int i=1;i<=q;++i){
        int l=L[i],r=R[i];
        ull ans=0;
        for(int i=1;i<=n;++i){
            int tmp=-INF;
            for(int j=l;j<=r;++j) chkmax(tmp,ansb[i][j]);
            ull tmp2=1ull*tmp;
            tmp2=1ull*tmp2*i;
            ans^=tmp2;
        }
        cout<<ans<<'\n';
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    cin>>n;
    for(int i=1;i<=n;++i) cin>>a[i];
    cin>>q;
    if(n<=3000) sub1();
    else{
        for(int i=1;i<=q;++i) cin>>L[i]>>R[i];

        bool fA=1,fB=1;
        for(int i=1;i<=q;++i){
            if(L[i]!=R[i]) fA=0;
            if(R[i]>32) fB=0;
        }
        if(fA) subA();
        else if(fB) subB();
    }
}
/*
1
5 2
1 1 2 2

*/
