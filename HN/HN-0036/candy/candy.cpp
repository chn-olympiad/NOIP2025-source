#include <iostream>
#include <queue>
#include <algorithm>
#define int long long
using namespace std;
const int N=1e5+7;
int sum[N],a[N];
int n,m;
signed main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    int res=1e18+7;
    for(int i=1;i<=n;i++) {
        int b;
        cin>>a[i]>>b;
        res=min(res,a[i]+b);
    }
    int ans=0;
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
    for(int i=0;i<=n;i++) {
        if(m<sum[i])break;
        ans=max(ans,i+(m-sum[i])/res*2);
    }
    cout<<ans;
    return 0;
}