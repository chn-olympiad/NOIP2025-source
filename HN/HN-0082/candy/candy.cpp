#include <bits/stdc++.h>
using namespace std;
#define int long long
namespace fisher{
const int N=1e5+5,inf=1e18;
int n,m,ans=0,mn=inf,a[N];
void solve(){
    ans=2*(m/mn);
    for(int i=1,sum=0;i<=n;i++){
        if(m<sum) break;
        sum+=a[i];
        ans=max(ans,i+2*(m-sum)/mn);
    }
}
signed coco(){
    cin>>n>>m;
    for(int i=1,x,y;i<=n;i++){
        cin>>x>>y;a[i]=x;
        if(x+y<mn) mn=x+y;
    }
    sort(a+1,a+n+1);
    solve();
    cout<<ans<<'\n';
    return 0;
}}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    return fisher::coco();
}