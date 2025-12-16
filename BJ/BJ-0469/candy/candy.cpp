#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+10;
ll a[N],n,m,y,w=1e18,s;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(ll i=1;i<=n;i++){
        scanf("%lld%lld",&a[i],&y);
        w=min(w,a[i]+y);
    }
    sort(a+1,a+n+1),s=m/w*2;
    for(ll i=1;i<=n;i++){
        m-=a[i];
        if(m>=0) s=max(s,m/w*2+i);
    }
    printf("%lld",s);
    return 0;
}
