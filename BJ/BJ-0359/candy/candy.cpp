#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100010],y[100010],maxx=1e9,g,ans,gg=1e9;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>x[i]>>y[i],maxx=min(maxx,x[i]+y[i]);
    for(int i=1;i<=n;i++){
        if(x[i]*2<=maxx)g=max(g,x[i]),m-=x[i],ans++;
        else gg=min(gg,x[i]);
    }
    ans+=(m/maxx)*2;
    m%=maxx;
    if(g+m>=maxx)ans++;
    else if(m>=gg)ans++;
    cout<<ans<<'\n';
    return 0;
}
