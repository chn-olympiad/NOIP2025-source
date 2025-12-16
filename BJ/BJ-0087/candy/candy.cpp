#include<bits/stdc++.h>
#define int long long
using namespace std;

const int maxn=1e5+10;
const int inf=1e18;
int n,m,mi;
struct node{
    int x,y;
    bool operator<(const node &nx)const{return x<nx.x;}
}a[maxn];
inline void ipt(){
    scanf("%lld%lld",&n,&m);
    mi=inf;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].x,&a[i].y);
        mi=min(mi,a[i].x+a[i].y);
    }
}
inline void solve(){
    int ans=0;
    sort(a+1,a+n+1);
    int tot=0;
    for(int i=0;i<=n;i++){
        if(tot>m)break;
        // printf("%lld %lld\n",m,tot);
        ans=max(ans,i+(m-tot)/mi*2);
        if(i!=n)tot+=a[i+1].x;
    }
    printf("%lld\n",ans);
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ipt();
    solve();
    return 0;
}