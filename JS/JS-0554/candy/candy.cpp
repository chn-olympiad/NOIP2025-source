#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[100005],b[100005],mi=2e18,ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i],b[i]+=a[i];
    for(int i=1;i<=n;i++)mi=min(mi,b[i]);
    sort(a+1,a+1+n);
    int pans=m/mi*2;
    // cerr<<mi<<endl;
    for(int i=1;i<=n;i++){
        // if(a[i]>b[i])break;
        if(m-a[i]>=0)m-=a[i],ans++;
        pans=max(pans,ans+m/mi*2);
    }
    cout<<pans<<endl;
    return 0;
}