#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100005],y[100005],minn=1e18,tmp=0,ans=0;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        minn=min(minn,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    for(int i=0;i<=n;i++){
        tmp+=x[i];
        if(m<tmp)break;
        ans=max(ans,(m-tmp)/minn*2+i);
    }
    cout<<ans;
    return 0;
}
