#include<bits/stdc++.h>
const int N=1e5+10;
int x[N],y[N];
using ll=long long;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;ll m;scanf("%d%lld",&n,&m);
    int min=INT_MAX;
    for(int i=1;i<=n;i++) scanf("%d%d",x+i,y+i),min=std::min(min,x[i]+y[i]);
    std::sort(x+1,x+n+1);ll s=0;
    ll ans=m/min*2;
    for(int i=1;i<=n;i++){
        s+=x[i];
        if(m-s<0) break;
        ans=std::max(ans,i+(m-s)/min*2);
    }
    printf("%lld",ans);
}