#include <iostream>
#include <algorithm>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m,k,a[N],d=2e9,s,e,c,ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1,x;i<=n;i++){
        cin>>a[i]>>x;
        d=min(d,a[i]+x);
    }
    sort(a+1,a+n+1);
    e=m%d;
    for(int i=1;i<=n;i++){
        c=(s+a[i]-e+d-1)/d;
        if(i-c*2>=ans)ans=i-c*2;
        s+=a[i];
    }
    // << ans<<endl;
    cout << (m/d)*2+ans;
}
