#include<bits/stdc++.h>
using ll=long long;
using namespace std;
constexpr int N=1e5+5;
#define FOR(i,l,r) for(int i=(l);i<=(r);++i)
int n;ll m;
array<ll,2>a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    FOR(i,1,n)cin>>a[i][0]>>a[i][1];
    sort(a+1,a+1+n);
    ll zh(1e18);
    FOR(i,1,n)zh=min(zh,a[i][0]+a[i][1]);
    ll ans((m/zh)*2);
    FOR(i,1,n){
        m-=a[i][0];
        if(m<0)break;
        ans=max(ans,i+(m/zh)*2);
    }
    cout<<ans;
    return 0;
}
