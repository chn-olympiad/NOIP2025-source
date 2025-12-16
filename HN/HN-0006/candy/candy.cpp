#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int x[100005],y[100005];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n>>m;
    int minn=1e17;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        minn=min(minn,x[i]+y[i]);
    }
    sort(x+1,x+1+n);
    int ans=0;
    for(int i=0;i<=n;i++){
        m-=x[i];
        ans=max(ans,i+m/minn*2);
    }cout<<ans;
}