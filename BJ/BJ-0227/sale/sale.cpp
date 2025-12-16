#include<bits/stdc++.h>
using namespace std;
#define rep(i,x,y) for(int i=x;i<=y;i++)
#define per(i,y,x) for(int i=y;i>=x;i--)
#define LL long long
#define REPG(i,g,x) for(int i=g.head[x];~i;i=g.edge[i].nxt)

template<class T>
inline void read(T &x){
    x=0;T f=1;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) x=x*10+c-'0';
    x*=f; 
}

const int N=5005;
const int mod=998244353;
inline int pls(int a,int b){
    return (a+b>=mod?a+b-mod:a+b);
}
inline int mns(int a,int b){
    return (a-b<0?a-b+mod:a-b);
}
inline int mul(int a,int b){
    return (LL)a*b%mod;
}
inline int fp(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=mul(res,a);
        a=mul(a,a),b>>=1;
    }
    return res;
}
inline int inv(int x) {
    return fp(x,mod-2);
}
int a[N];
int n,m;
int cid;
namespace sub1{
    struct node{
        int w,a,b,id;
        inline bool operator<(const node &y)const{
            if(b!=y.b) return b>y.b;
            if(a!=y.a) return a>y.a;
            return id<y.id;
        }
    }p[15];
    bool check(int s){
        if(m==1) return 1;
        rep(i,1,n) p[i].w=1+((s>>(i-1))&1);
        rep(i,1,n) p[i].a=a[i],p[i].b=a[i]*2/p[i].w,p[i].id=i;
        sort(p+1,p+n+1);
        p[n+1]={1,0,0,n+1};
        int nw=0,pr1=0;
        rep(i,1,n){
            if(nw==m) return 1;
            if(nw+p[i].w<=m) {
                nw+=p[i].w;if(p[i].w==1) pr1=i;
            }else if(pr1){
                // printf("***\n");
                // rep(j,1,n) printf("w %d a %d b %d id %d\n",p[j].w,p[j].a,p[j].b,p[j].id);
                
                rep(j,i+1,n+1) {
                    if(p[j].w!=1) continue;
                    // printf("i=%d j=%d pr1=%d\n",i,j,pr1);
                    return p[pr1].a+p[j].a >= p[i].a;
                }
                return 0;
            }else return 1;
        }
        return 1;
    }
    void solve(){
        int cnt=0;
        rep(s,0,(1<<n)-1) cnt+=check(s);
        // rep(s,0,(1<<n)-1) if(check(s)) cnt++,printf("s=%d\n",s);
        printf("%d\n",cnt);
    }
}


namespace subA{
    
    void solve(){
        // if(!(m&1)){
        //     printf("%d\n",mul(mns(fp(4,n/2+1),1),inv(3)));
        // }else{
        //     printf("%d\n",mul(mns(fp(4,(n-1)/2+1),1),mul(2,inv(3))));
        // }
        // int ans=0;
        // rep(i,0,n){
        //     if((i<=m  && m< && !((m-i)&1)) || i>m) ans=pls(ans,C(n,i)); 
        // } 
        // printf("%d\n",ans);
        printf("%d\n",fp(2,n));
    }
}

namespace subB{
    int fac[N],ivf[N];
    void getfac(){
        fac[0]=ivf[0]=1;
        rep(i,1,N-2) fac[i]=mul(fac[i-1],i);
        ivf[N-2]=inv(fac[N-2]);
        per(i,N-3,1) ivf[i]=mul(ivf[i+1],i+1); 
    }
    int C(int n,int m) {
        if(n<m) return 0;
        return mul(fac[n],mul(ivf[m],ivf[n-m]));
    }
    int b[N];
    void solve(){
        rep(i,1,n) b[i]=a[i];
        sort(b+1,b+n+1);

        int ans=0;
        rep(i,0,n){
            if(m>=2*n-i || m<=i) ans=pls(ans,C(n,i));
            else if(!((m-i)&1)) {
                int l=n-i+1,r=l;
                while(l>1 && b[l-1]==b[l]) l--;
                while(r<n && b[r+1]==b[r]) r++;
                ans=pls(ans,C(r-l+1,i-(n-r)));
            }
            else ans=pls(ans,C(n,i));
        } 
        printf("%d\n",ans);
    }
}

namespace sub17{
    inline void solve(){
        sort(a+1,a+n+1);
        printf("%d\n",mns(fp(2,n),a[1]!=a[2] && a[1]>=a[2]/2));
    }
}

void work(){
    read(n),read(m);
    rep(i,1,n) read(a[i]);
    if(cid<=5) sub1::solve();
    if(cid==16 || cid==18) subA::solve();
    if(cid==17) sub17::solve();
    if((cid>=10 && cid<=12) || (cid>=19 && cid<=20)) subB::solve();
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T;read(cid),read(T);
    // if(cid==18) subA::getfac();
    if((cid>=10 && cid<=12) || (cid>=19 && cid<=20)) subB::getfac();
    while(T--) work();
    return 0;
}
/*
10 1
5 4
3 4 3 3 4

*/
