#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5+10;
int n,m,ans,a[N],b[N],s,t=1e18;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        b[i]+=a[i];
        t=min(t,b[i]);
    }
    sort(a+1,a+1+n);
    for(int i=0;i<=n;i++){
        s+=a[i];
        ans=max(ans,i+2*((m-s)/t));
    }
    cout<<ans;
    return 0;
}
