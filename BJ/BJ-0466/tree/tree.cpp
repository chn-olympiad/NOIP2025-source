#include<bits/stdc++.h>
#define int long long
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
const int N=19,inf=1e18;
int n,m;
int fa[8005],deg[8005];
inline int Mex(int s){
    rep(i,0,n-1) if(!(s>>i&1)) return i;
    return n;
}
inline void solve(){
    read(n),read(m);
    rep(i,1,n) deg[i]=0;
    rep(i,2,n){
        read(fa[i]);
        deg[fa[i]]++,deg[i]++;
    }
    if(m==2){
        int ans=0,mx=0;
        rep(i,2,n){
            if(fa[i]==1){
                ans+=deg[i]+1;
                mx=max(mx,deg[i]+1);
            }
        }
        debug(deg[1]);debug(mx);
        write(ans+mx),putchar('\n');
        return;
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;read(T);
    while(T--) solve();
    return 0;
}