#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int kmaxn=1e5+10;
int n,m,ans,X[kmaxn],Y[kmaxn];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;int mi=2e9+10;
    for(int i=1;i<=n;i++){
        cin>>X[i]>>Y[i];
        mi=min(mi,X[i]+Y[i]);
    }
    sort(X+1,X+1+n);
    for(int i=0,su=0;i<=n;i++){
        su+=X[i];
        ans=max(ans,i+(m-su)/mi*2);
    }
    cout<<ans<<"\n";
    return 0;
}