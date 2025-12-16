#include <bits/stdc++.h>
using namespace std;
#define int long long
const int nn=1e5+5;
int n,m,x[nn],y[nn],z[nn],mn=1e18,vs;
int ans;

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        z[i]=x[i]+y[i];
        mn=min(mn,z[i]);
    }
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++){
        if(vs<m)ans=max(ans,i-1+(m-vs)/mn*2);
        vs+=x[i];
        if(vs<m)ans=max(ans,i+(m-vs)/mn*2);
    }
    cout<<ans;
    return 0;
}
