#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+1000;
ll T,n,m,k;
ll sum[N],ans;
ll a[N],t;
struct E{ ll x,y,s; }d[N];

bool cmp(E p,E q){
    return p.s<q.s;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m); k=m;
    for(int i=1;i<=n;++i){
        scanf("%lld%lld",&d[i].x,&d[i].y);
        d[i].s=d[i].x+d[i].y;
        a[i]=d[i].x;
    }
    sort(d+1,d+1+n,cmp);
    sort(a+1,a+1+n);
    for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
    t=m/d[1].s;
    m-=t*d[1].s;
    ll tx=0;
    for(int i=1;i<=n;++i){
        if(sum[i]>m){
            tx=i-1;
            break;
        }
    }
    if(sum[tx+3]<=m+d[1].s&&tx+3<=n){
        m+=d[1].s;
        t--;
        tx+=3;
    }
    while(tx+3<=n&&t){
        if(sum[tx+3]<=m+d[1].s){
            m+=d[1].s;
            t--;
            tx+=3;
            continue;
        }
        break;
    }
    ans=t*2+tx;
    printf("%lld\n",ans);
    return 0;
}
