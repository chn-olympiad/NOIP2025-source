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

const int N=1e5+5;
int x[N],y[N],z[N];
int n;LL m;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n),read(m);
    rep(i,1,n) read(x[i]),read(y[i]),z[i]=x[i]+y[i];
    sort(z+1,z+n+1);
    sort(x+1,x+n+1);
    LL nw=0,ans=m/z[1]*2;
    rep(i,1,n){
        nw+=x[i];if(nw>m) break;
        ans=max(ans,i+(m-nw)/z[1]*2);
    }
    printf("%lld\n",ans);
    return 0;
}