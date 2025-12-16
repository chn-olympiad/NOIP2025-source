//!noip@Nov29,2025:dream
#include <bits/stdc++.h>
using namespace std;
const int N=1e5+10;
typedef long long ll;

int n;
ll m;
int a[N],mn;

int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    mn=2e9;
    for(int i=1;i<=n;i++) {
        int x;
        scanf("%d%d",&a[i],&x);
        mn=min(mn,a[i]+x);
    }
    sort(a+1,a+1+n);
    ll ans=m/mn*2;
    ll s=0;
    for(int i=1;i<=n;i++) {
        s+=a[i];
        if(s<=m) ans=max(ans,(m-s)/mn*2+i);
    }
    printf("%lld\n",ans);
    return 0;
}
//8:40