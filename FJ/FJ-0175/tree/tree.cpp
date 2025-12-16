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
mt19937_64 Rnd(chrono::steady_clock::now().time_since_epoch().count());
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    tp t=read();
    For(kkk,t){
        write(Rnd()%100000);
    }
    return 0;
}