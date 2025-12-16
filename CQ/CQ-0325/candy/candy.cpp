#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int x[N],y[N],minn=1e18;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        minn=min(minn,x[i]+y[i]);
    }
    sort(x+1,x+1+n);
    int ans=m/minn*2,sum=0;
    for(int i=1;i<=n;i++){
        sum+=x[i];
        ans=max(ans,i+(m-sum)/minn*2);
    }
    cout<<ans;
    return 0;
}
//zzh都会做，8：50过的