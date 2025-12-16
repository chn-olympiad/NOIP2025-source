#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int INF=1e6+5;
struct P2{
    int x,y;
}aa[INF];
int n,m;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>n>>m;int Min=1e18;
    for (int i=1;i<=n;i++) {
        cin>>aa[i].x>>aa[i].y;
        Min=min(Min,aa[i].x+aa[i].y);
    }
    sort(aa+1,aa+1+n,[](P2 xx,P2 yy){return xx.x<yy.x;});
    int ans=m/Min*2,sum=0;
    for (int i=1;i<=n;i++) {
        sum+=aa[i].x;
        if (m>=sum)
            ans=max(ans,i+(m-sum)/Min*2);
    }
    cout<<ans<<"\n";
    return 0;
}