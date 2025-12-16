#include<bits/stdc++.h>//!noip@Nov29,2025:dream
using namespace std;
typedef long long ll;
ll n,dp[100005],ans,m;
struct dn{
    ll x,y,d;
}a[100005];
bool cmp(dn x,dn y){
    return x.d<y.d;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,a[i].d=a[i].x+a[i].y;
    sort(a+1,a+n+1,cmp);
    if(m>1e4){
        cout<<m/a[1].x;
        return 0;
    }
    for(int i=1;i<=n;i++){
        ll w=a[i].x;
        for(int j=m;j>=w;j--){
            dp[j]=max(dp[j],dp[j-w]+1);
        }
    }
    ll cnt=a[1].d;
    for(int i=0;i<=m;i++){
        ans=max(ans,2*(i/cnt)+dp[m-i]);
    }
    cout<<ans;
    return 0;
}
