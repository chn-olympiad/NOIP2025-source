#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
ll x[N],y[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    scanf("%d%lld",&n,&m);
    ll minxy=INT32_MAX;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&x[i],&y[i]);
        minxy=min(x[i]+y[i],minxy);
    }
    ll ans=m/minxy*2;
    sort(x+1,x+n+1);
    ll sum=0;
    for(int i=1;i<=n;i++){
        sum+=x[i];
        if(sum>m) break;
        ans=max(ans,i+(m-sum)/minxy*2);
    }
    printf("%lld",ans);
    return 0;
}
