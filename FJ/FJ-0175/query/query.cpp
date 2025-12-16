#include <bits/stdc++.h>
using namespace std;
using tp= long long;
#define For(i,l,r) for(tp i(l),i##sc03(r);i<=i##sc03;++i)
#define FoR(i,r,l) for(tp i(r),i##sc03(l);i>=i##sc03;--i)
#define pb emplace_back
#define ep emplace
#define fr first
#define sd second
#define gp make_pair
#define ppb pop_back
#define ppf pop_front
#define ALL(G) G.begin(),G.end()
#define SIZ(G) tp(G.size())
inline tp read(){
    tp x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9')ch=='-'?f=-1:0,ch=getchar();
    while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+ch-'0',ch=getchar();return x*f;
}inline bool write(tp x,char ch='\n'){return printf("%lld",x),putchar(ch),true;}
template<class T>inline T Max(T a,T b){return a>b?a:b;}
template<class T>inline T Min(T a,T b){return a<b?a:b;}
template<class T,class Q>inline bool Cmax(T&a,Q b){return a<b?(a=b,true):false;}
template<class T,class Q>inline bool Cmin(T&a,Q b){return a>b?(a=b,true):false;}
constexpr tp N=1000100;
tp n,q;
tp a[N],sum[N],L[N],R[N];
using u64=unsigned long long;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();tp cnt=0;
    For(i,1,n)a[i]=read(),sum[i]=sum[i-1]+a[i];
    q=read();For(C,1,q)L[C]=read(),R[C]=read();
    For(C,1,q){
        u64 ans=0;
        For(i,1,n){
            tp mx=-1000000000000000000;
            For(l,1,i)for(tp len=L[C];len<=R[C];++len){
                tp r=l+len-1;
                r>=i&&r>=l&&r<=n?mx=Max(mx,sum[r]-sum[l-1]):0;
            }
            ans^=(1LL*i*mx);
        }printf("%llu\n",ans);
    }
    return 0;
}