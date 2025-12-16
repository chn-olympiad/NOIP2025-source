#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=1e5+1;
int n;
ll a[MAXN],b,x[MAXN],Minx=2e9+1;
ll sum[MAXN],ans,m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b;
        x[i]=a[i]+b;
        Minx=min(Minx,x[i]);
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i];
        ans=max(ans,i+((m-sum[i])/Minx)*2);
    }
    ans=max(ans,(m/Minx)*2);
    cout<<ans<<'\n';
    return 0;
}
