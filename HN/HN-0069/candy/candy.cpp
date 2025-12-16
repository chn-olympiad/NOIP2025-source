#include<bits/stdc++.h>
using namespace std;
struct candy{
    long long x,y;
};
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    int n;
    long long m;
    scanf("%d %lld",&n,&m);
    vector<candy>c(n+1);
    for(int i=1;i<=n;i++)
        scanf("%lld %lld",&c[i].x,&c[i].y);
    sort(c.begin()+1,c.begin()+n+1,[&](const candy &ca,const candy &cb){
        return ca.x<cb.x;
    });
    long long minn=1e18;
    for(int i=1;i<=n;i++)
        minn=min(minn,c[i].x+c[i].y);
    long long ans=0,sum=0;
    for(int i=0;i<=n;i++)
    {
        sum+=c[i].x;
        if(sum>m)
            break;
        ans=max(ans,(m-sum)/minn*2+i);
    }
    printf("%lld\n",ans);

    return 0;
}