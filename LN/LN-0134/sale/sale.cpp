#include <bits/stdc++.h>
#define Author return
#define lilizi 0;
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define drep(i,a,b) for(int i=a;i>=b;--i)
#define endl '\n'
using namespace std;
namespace Lilizi{
#define int long long
#define gc() getchar_unlocked()
template<typename T>
inline void read(T& x){
    x=0;
    char ch;int sg=1;
    for(ch=gc();ch!='-'&&!isdigit(ch);ch=gc());
    if(ch=='-')sg=-1;
    else x=(x<<3)+(x<<1)+(ch-'0');
    for(ch=gc();isdigit(ch);ch=gc())x=(x<<3)+(x<<1)+(ch-'0');
}
const int N=5e3+10;
const int MOD=998244353;
int n,m;
int a[N],pow2[N];
void init(){
    pow2[0]=1;
    rep(i,1,N){pow2[i]=(pow2[i-1]<<1)%MOD;}
}
signed main(){
    init();
    int cases,_;
    read(cases),read(_);
    while(_--){
        read(n),read(m);
        rep(i,1,n)read(a[i]);
        sort(a+1,a+n+1);
        cout<<pow2[n]<<endl;
    }
    Author lilizi
}
}
signed main(){
    freopen("sale2.in","r",stdin);
    freopen("sale.out","w",stdout);
    //ios::sync_with_stdio(0);
    //cin.tie(0).cout.tie(0);
    return Lilizi::main();
}