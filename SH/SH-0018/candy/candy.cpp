#include <bits/stdc++.h>
using namespace std;
int n,x[100010],y,z;
long long m,ans;
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    z=2147483647;
    for (int i=1;i<=n;++i) {
        cin>>x[i]>>y;
        z=min(z,x[i]+y);
    }
    sort(x+1,x+n+1);
    ans=m/z*2;
    for (int i=1;i<=n;++i) {
        m-=x[i];
        if (m>=0) ans=max(ans,m/z*2+i);
    }
    cout<<ans<<endl;
}