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
    ll x=0,f=1;\
    char c=gc();\
    while(c<'0' || '9'<c) f=(c=='-' ? -1 : 1),c=gc();\
    while('0'<=c && c<='9') x=(x<<1)+(x<<3)+(c&15),c=gc();\
    x*f;\
})
inline int max(int x,int y){return x>y ? x : y;}
inline int min(int x,int y){return x<y ? x : y;}
inline ll max(ll x,ll y){return x>y ? x : y;}
inline ll min(ll x,ll y){return x<y ? x : y;}
const int N=1e5+500;
int n,a[N],b[N],mn=2e9;
ll m,ans;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    For(i,1,n) a[i]=read(),b[i]=read();
    For(i,1,n)
        mn=min(mn,a[i]+b[i]);
    sort(a+1,a+n+1,less<int>());
    // assert(false);
    a[n+1]=inf;
    ll num=0;
    For(i,0,n){
        num+=a[i];
        if(m<num) break;
        ll k=(m-num)/mn;
        ans=max(ans,2*k+i);
    }
    printf("%lld",ans);
    return 0;
}