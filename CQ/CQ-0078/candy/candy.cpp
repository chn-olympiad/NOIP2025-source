#include <cstdio>
#include <algorithm>
#include <initializer_list>
using ll=long long;
int Ch;
template<typename T>
inline void r(T&x){
    while((Ch=getchar())<48);
    x=Ch&15;
    while((Ch=getchar())>47)x=(x<<1)+(x<<3)+(Ch&15);
}
template<typename...Ar>
inline void r(Ar&&...x){std::initializer_list<int>{(r(x),0)...};}
template<typename T>
void w(T x){
    if(9<x)w(x/10);
    putchar(x%10|48);
}
constexpr int N=100010;
int n,i,t,a[N],b[N];
ll m,ans1,ans2;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    r(n,m);
    for(i=1;i<=n;i++){
        r(a[i],b[i]);
        b[i]+=a[i];
    }
    std::sort(a+1,a+n+1);
    std::sort(b+1,b+n+1);
    for(i=1;i<=n&&a[i]<<1<=b[1];i++);
    t=i-1;
    for(i=1;i<=t&&m>=a[i];i++)m-=a[i];
    t=i-1;
    ans1=t+(m/b[1]<<1)+(t<n&&m%b[1]>=a[t+1]);
    if(t)ans2=t-1+((m+a[t])/b[1]<<1);
    w(std::max(ans1,ans2));
    return 0;
}