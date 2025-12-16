#include<bits/stdc++.h>
#define For(i,s,t) for(int i=(s);i<=(t);++i)
#define Down(i,s,t) for(int i=(s);i>=(t);--i)
#define eps 1e-6
#define inf 0x3f3f3f3f
#define Inf 4e18
#define ls (i<<1)
#define rs (i<<1|1)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
char buf[1<<20],*p1,*p2;
#define gc() (p1==p2 ? p2=buf+fread(p1=buf,1,1<<20,stdin),p1==p2 ? EOF : *p1++ : *p1++)
#define read() ({\
    int x=0,f=1;\
    char c=gc();\
    while(c<'0' || '9'<c) f=(c=='-' ? -1 : 1),c=gc();\
    while('0'<=c && c<='9') x=(x<<1)+(x<<3)+(c&15),c=gc();\
    x*f;\
})
inline int max(int x,int y){return x>y ? x : y;}
inline int min(int x,int y){return x<y ? x : y;}
inline ll max(ll x,ll y){return x>y ? x : y;}
inline ll min(ll x,ll y){return x<y ? x : y;}
const int N=5005,p=998244353;
int tid,T,n,m,a[N];
ll f[N];
inline int bmod(int x){return x>=p ? x-p : x;}
struct Node{int w,v;}b[N];
bool check(){
    sort(b+1,b+n+1,[](Node x,Node y){return x.v*y.w>y.v*x.w || (x.v*y.w==y.v*x.w && x.v>y.v);});
    ll v1;
    int x=m;
    v1=0;
    For(i,1,n)
        if(x>=b[i].w)
            x-=b[i].w,v1+=b[i].v;
    For(i,0,m) f[i]=0;
    For(i,1,n)
        Down(j,m,b[i].w)
            f[j]=max(f[j],f[j-b[i].w]+b[i].v);
    return f[m]==v1;
}
int pw[N];
void solve2(){
    pw[0]=1;
    For(i,1,n) pw[i]=2ll*pw[i-1]%p;
    int ans=pw[n-1];
    sort(a+1,a+n+1,greater<int>());
    For(i,2,n){
        if(2*a[i]<=a[1]){
            ans=bmod(ans+pw[n-i+1]);
            break;
        }
        else{
            For(j,i+1,n)
                if(a[i]+a[j]>=a[1])
                    ans=bmod(ans+pw[n-j]);
                else
                    break;
        }
    }
    printf("%d\n",ans);
}
bool subtask=true;
void solve(){
    n=read(),m=read();
    subtask=1;
    For(i,1,n) a[i]=read(),subtask&=(a[i]==a[1]);
    if(subtask){
        int res=1;
        For(i,1,n) res=2ll*res%p;
        printf("%d\n",res);
        return;
    }
    if(m==2){
        solve2();
        return;
    }
    int lim=(1<<n)-1,ans=0;
    For(i,0,lim){
        For(j,1,n){
            b[j].v=a[j];
            if((i>>j-1)&1)
                b[j].w=2;
            else
                b[j].w=1;
        }
        if(check())
            ++ans;
    }
    printf("%d\n",ans);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    tid=read(),T=read();
    while(T--) solve();
    return 0;
}