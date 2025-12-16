#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[100005],mn=1e18,ans,m,s;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    int n;cin>>n>>m;
    for(int i=1;i<=n;i++){
        ll x;cin>>a[i]>>x,mn=min(mn,a[i]+x);
    }
    sort(a+1,a+n+1);
    for(int i=0;i<=n;i++){
        s+=a[i];
        if(s>m) break;
        ll tmp=(m-s)/mn*2+i;
        ans=max(ans,tmp);
    }
    cout<<ans;
    return 0;
}
//NOIP2025 RP++ 
//会赢吗？