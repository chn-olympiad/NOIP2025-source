#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M = 1e5 + 10;
ll a[M],b[M];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;
    scanf("%lld %lld",&n,&m);
    ll x,y;
    for(int i=1;i<=n;i++){
        scanf("%lld %lld",&x,&y);
        a[i] = x;
        b[i] = x+y;
    }
    sort(a+1,a+1+n);
    sort(b+1,b+1+n);
    for(int i=2;i<=n;i++) a[i] += a[i-1];
    ll r = m/b[1],ans = 0;
    while(1){
        ll t = upper_bound(a+1,a+1+n,m - r*b[1]) - a - 1;
        if(r*2+t>=ans) ans = r*2+t;
        else break;
        r--;
    }
    printf("%lld",ans);
    return 0;
}
