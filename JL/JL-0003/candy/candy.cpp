#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
int n;
ll m;
struct candy{
    ll x,y;
    double mid;
    friend bool operator < (candy a,candy b){
    return a.mid<b.mid;}
}c[100010];
ll fir[100010];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll ans=0;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;++i){
        scanf("%lld%lld",&c[i].x,&c[i].y);
        fir[i]=c[i].x;
        c[i].mid=(c[i].x+c[i].y)/2.0;
    }
    sort(c+1,c+n+1);
    sort(fir+1,fir+n+1);
    for(int i=1;i<=n;++i){
        if(m>=fir[i] && fir[i]<c[1].mid) m-=fir[i],ans++;
        if(fir[i]>=c[1].mid) break;
    }
    ll p=m/c[1].mid;
    m-=1.0*p*c[1].mid;ans+=p;
    printf("%lld\n",ans);
    return 0;
}
