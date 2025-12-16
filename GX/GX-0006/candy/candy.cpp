#include<bits/stdc++.h>
using namespace std;
const int N=1e5;
long long n,m,x[N+5],y[N+5];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m; long long mn=1e18,ans=0,sum=0;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        y[i]+=x[i],mn=min(mn,y[i]);
    }
    sort(x+1,x+n+1);
    for(int i=0;i<=n&&sum<=m;i++){
        ans=max(ans,i+2*(m-sum)/mn);
        sum+=x[i+1];
    }
    cout<<ans<<"\n";
    return 0;
}