#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,s=1e18,ans;
struct q{
    ll x,y;
} a[100005];
bool cmp(q s1,q s2){
    return s1.x<s2.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        s=min(s,a[i].x+a[i].y);
    }
    sort(a+1,a+n+1,cmp);
    for(ll i=0;i<=n;i++){
        m-=a[i].x;
        ans=max(ans,m/s*2+i);
    }
    cout<<ans;
    return 0;
}
