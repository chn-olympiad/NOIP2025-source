#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct sweet{
    ll x,y;
};
sweet p[100005];
ll used[100005];
ll n,m,minn=2*1e9+10,ans,which;
inline bool cmp(sweet a,sweet b){
    return a.x<b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&p[i].x,&p[i].y);
        if(p[i].x+p[i].y<minn){
            minn=p[i].x+p[i].y;
            which=i;
        }
        used[i]=p[i].x;
    }

    for(int i=1;i<=n;i++){
        if(i==which)continue;
        if(p[i].x<=minn/2){
            m-=p[i].x;
            ans++;
            used[i]=p[i].y;
        }
    }

    ans+=(m/minn-1)*2;
    m-=(m/minn-1)*minn;
    used[n+1]=p[which].x;
    used[n+2]=p[which].y;
    sort(used+1,used+n+3);

    for(int i=1;i<=n+2;i++){
        if(used[i]>m)break;
        ans++;
        m-=used[i];
    }

    printf("%lld",ans);
    return 0;
}