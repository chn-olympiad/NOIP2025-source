#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
pair<int,int>a[100005];
int s[100005];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int s=1e18;
    for(int i=1;i<=n;i++){
        cin>>a[i].first>>a[i].second;
        s=min(s,a[i].first+a[i].second);
    }
    sort(a+1,a+n+1);
    int ans=m/s*2;
    for(int i=1;i<=n;i++){
        m-=a[i].first;
        ans=max(ans,i+m/s*2);
    }
    cout<<ans;
    return 0;
}
