#include<bits/stdc++.h>
#define int long long
#define REP(i,a,b,c) for(int i=a;i<=b;i+=c)
#define PER(i,a,b,c) for(int i=a;i>=b;i-=c)
#define pb(x) push_back(x)
#define sz(s) s.size()
using ll = long long;
using namespace std;
const int N=1e5+5;
int t=1,n,m,b[N],tot;
int prefix[N];
struct Node{
    int x,y;
}a[N];
bool cmp1(Node x,Node y){
    return x.x+x.y<y.x+y.y;
}
void solve(){
    cin>>n>>m;
    REP(i,1,n,1) cin>>a[i].x>>a[i].y,b[++tot]=a[i].x;
    sort(a+1,a+n+1,cmp1); sort(b+1,b+n+1);
    int mn_gx=a[1].x,mn_gy=a[1].y,ans=0;
    REP(i,1,n,1) prefix[i]=prefix[i-1]+b[i];
    REP(i,0,n,1){
        if(prefix[i]>m) break;
        int now=i,mnow=m-prefix[i];
        now+=mnow/(mn_gx+mn_gy)*2,mnow%=(mn_gx+mn_gy);
        if(mnow>=mn_gx) now++;
        ans=max(ans,now);
    }
    cout<<ans;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    while(t--) solve();
}
