#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
struct awa{
    ll x,y;
};
awa ca[100050];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&ca[i].x,&ca[i].y);
    }
    ll fa=2e9,ans=0;
    for(int i=1;i<=n;i++){
        fa=min(fa,ca[i].x+ca[i].y);
    }
    sort(ca+1,ca+n+1,[](awa u,awa v){
        return u.x<v.x;
    });
    ans=m/fa*2;
    for(int i=1;i<=n;i++){
        if(m<ca[i].x) break;
        m-=ca[i].x;
        ans=max(ans,i+m/fa*2);
    }
    printf("%lld",ans);
}