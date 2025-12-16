#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100010],y[100010],miny=LLONG_MAX,ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld %lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld %lld",&x[i],&y[i]);
        y[i]+=x[i];
        miny=min(miny,y[i]);
    }
//    printf("%lld\n",miny);
    sort(x+1,x+n+1);
    for(int i=0;i<=n;i++){
        if(i){
            x[i]+=x[i-1];
        }
        ans=max(ans,i+(m-x[i])/miny*2);
    }
    printf("%lld\n",ans);
    return 0;
}
