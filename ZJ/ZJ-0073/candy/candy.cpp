#include <bits/stdc++.h>
using namespace std;
constexpr int N=1e5+5;
int n,b[N];
long long m,a[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i],b[i]+=a[i];
    sort(a+1,a+n+1);sort(b+1,b+n+1);
    for(int i=1;i<=n;i++)a[i]+=a[i-1];
    long long ans=m/b[1]*2;
    for(int i=1;i<=n;i++){
        if(a[i]>m)break;
        ans=max(ans,i+(m-a[i])/b[1]*2);
    }
    cout<<ans<<'\n';
    return 0;
}