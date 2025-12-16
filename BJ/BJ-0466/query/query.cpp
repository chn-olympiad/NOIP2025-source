#include<bits/stdc++.h>
#define ll long long
#define debug(x) cerr<<#x<<"="<<x<<'\n';
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
template<typename T>
inline void read(T &x){
    x=0;bool f=1;
    char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=0;c=getchar();}
    while(c>='0'&&c<='9') x=(x<<1)+(x<<3)+c-'0',c=getchar();
    x=f?x:-x;
}
template<typename T>
void write(T x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
bool stm;
const int N=5e4+5,inf=(1ll<<30);
int n,q;
ll sum[N];
int a[N],b[N];
struct ST1{
    vector<ll>mx[__lg(N)+1];
    inline void build(){
        rep(j,0,__lg(N)) mx[j].reserve(n+1);
        rep(i,1,n) mx[0][i]=b[i];
        rep(j,1,__lg(N)){
            rep(i,1,n-(1<<j)+1){
                mx[j][i]=max(mx[j-1][i],mx[j-1][i+(1<<(j-1))]);
            }
        }
    }
    inline ll query(int l,int r){
        int k=__lg(r-l+1);
        return max(mx[k][l],mx[k][r-(1<<k)+1]);
    }
};
struct Query{
    int l,r;
}que[1025];
bool ed;
inline void baoli(bool op){
    int lenmx=(op?32:n);
    vector<ST1>st(lenmx+1);
    rep(len,1,lenmx){
        rep(i,1,len-1) b[i]=-inf;
        rep(i,len,n) b[i]=sum[i]-sum[i-len];
        st[len].build();
    }
    rep(i,1,q){
        int l=que[i].l,r=que[i].r;
        unsigned ll res=0;
        rep(i,1,n){
            ll ans=-inf;
            rep(len,l,r){
                ans=max(ans,st[len].query(max(i,len),min(n,i+len-1)));
            }
            res^=(i*ans);
        }
        write(res),putchar('\n');
    }
}
inline void Asolve(){
    ST1 st;
    rep(i,1,q){
        int len=que[i].l;
        rep(i,1,len-1) b[i]=-inf;
        rep(i,len,n) b[i]=sum[i]-sum[i-len];
        st.build();
        unsigned ll res=0;
        rep(i,1,n){
            ll ans=-inf;
            ans=max(ans,st.query(max(i,len),min(n,i+len-1)));
            res^=(i*ans);
        }
        write(res),putchar('\n');
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read(n);
    rep(i,1,n) read(a[i]),sum[i]=sum[i-1]+a[i];
    read(q);
    bool A=1,B=1;
    rep(i,1,q){
        read(que[i].l),read(que[i].r);
        if(que[i].l!=que[i].r) A=0;
        if(que[i].r>32) B=0;
    }
    if(1ll*n*n*q<=500000000ll) baoli(0);
    else if(A) Asolve();
    else if(B) baoli(1);
    // cerr<<"time:"<<1.0*clock()/CLOCKS_PER_SEC<<"ms\n";
    // cerr<<"memory:"<<abs(&ed-&stm)/1048576.0<<"mb\n";
    return 0;
}