#include<iostream>
#include<algorithm>
using namespace std;

#define int long long 
const int N=1e5+10;
int a[N],b[N];

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int n,m;cin>>n>>m;
    int mnd=2e18+7;
    for(int i=1;i<=n;i++) {
        cin>>a[i]>>b[i];
        mnd=min(mnd,a[i]+b[i]);
    }sort(a+1,a+n+1);
    long long ans=0;
    for(int i=0,k=0;i<=n;i++) {
        k+=a[i];ans=max(ans,((m-k)/mnd)*2+i);
    }cout<<ans<<endl;
    return 0;
}
