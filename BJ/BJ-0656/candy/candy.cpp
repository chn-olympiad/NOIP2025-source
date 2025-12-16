#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e5+10;
int n,x[maxn],y[maxn];
int m,ans,mn=1e18,s;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
    for(int i=1;i<=n;i++) mn=min(mn,x[i]+y[i]);
    sort(x+1,x+n+1);
    for(int i=0;i<=n;i++){
        s+=x[i];
        int sum=m-s;
        if(sum<0) break;
        ans=max(ans,(sum/mn)*2+i);
    }
    cout<<ans<<'\n';
    return 0;
}
