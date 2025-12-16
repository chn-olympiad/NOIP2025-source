#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100000+10,INF=1e18;
int a[N],b[N],n,m;


signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int minn=INF,ans=0;cin>>n>>m;for(int i=1;i<=n;i++)cin>>a[i]>>b[i],minn=min(minn,a[i]+b[i]);
    sort(a+1,a+1+n);ans=m/minn*2;
    for(int i=1,sum=0;i<=n;i++){
        sum+=a[i];
        ans=max(ans,(m-sum)/minn*2+i);
    }
    cout<<ans<<'\n';
    return 0;
}
