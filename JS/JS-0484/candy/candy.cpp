#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,minn=2e18;
int x[100005],y[100005],d[100005];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        minn=min(minn,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++){
        d[i]=d[i-1]+x[i];
    }
    for(int i=0;i<=n;i++){
        ans=max(ans,i+(m-d[i])/minn*2);
    }
    cout<<ans;
    return 0;
}
