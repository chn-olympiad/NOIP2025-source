#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=1e5+5;

int n;ll m;

struct Node{
    ll x,y;
    bool operator<(const Node &_) const{
        return x<_.x;
    }
}a[N];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    ll t=1e18;
    for(int i=1;i<=n;++i) scanf("%lld%lld",&a[i].x,&a[i].y), t=min(t,a[i].x+a[i].y);
    sort(a+1,a+n+1);
    ll sum=0,ans=m/t*2;
    for(int i=1;i<=n;++i){
        sum+=a[i].x;
        if(sum>m) break;
        ans=max(ans,(m-sum)/t*2+i);
    }
    printf("%lld\n",ans);
    return 0;
}
// 25min
