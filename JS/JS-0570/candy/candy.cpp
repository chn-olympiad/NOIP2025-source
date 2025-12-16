#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m;
int a[N],b[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
    int mi=2e9;
    for(int i=1;i<=n;i++){
        mi=min(mi,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    int ans=m/mi*2ll,sm=0;
    for(int i=1;i<=n;i++){
        sm+=a[i];
        if(sm>m)break;
        ans=max(ans,i+(m-sm)/mi*2ll);
    }
    cout<<ans<<'\n';
    return 0;
}