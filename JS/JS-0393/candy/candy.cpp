#include<bits/stdc++.h>
#define N 100005
#define int long long
using namespace std;
int x[N],y[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    scanf("%lld%lld",&n,&m);
    int minn=1e18;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&x[i],&y[i]);
        minn=min(minn,x[i]+y[i]);
    }
    int ans=0;
    sort(x+1,x+n+1);
    for(int i=0;i<=n;i++){
        m-=x[i];
        if(m<0)break;
        ans=max(ans,i+m/minn*2);
    }
    printf("%lld\n",ans);
    return 0;
}
/*
broken chronograph
late autumn night's dream
starry road to tomorrow
dice in pot
from down till dusk
no news was good news
home,sweet home
slight light,slight hope
moonlight sorcery
my happinese
evidence of existance
        -- Chtholly Nota Seniorious
*/