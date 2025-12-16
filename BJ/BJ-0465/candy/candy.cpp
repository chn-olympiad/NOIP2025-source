#include <bits/stdc++.h>
using namespace std;
#define int __int128
int n,m,l,r = 1e18,ans,sum[100005];
struct _{
    int x,y;
}a[100005],b[100005];
bool cmp(_ x,_ y){
    return x.x + x.y < y.x + y.y;
}
bool cmp2(_ x,_ y){
    return x.x < y.x;
}
bool check(int x){
    int minn = ULONG_LONG_MAX;
    for (int i = (x % 2);i <= min(n,x);i += 2) minn = min(minn,sum[i] + (x - i) / 2 * (a[1].x + a[1].y));
    return minn <= m;
}
main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for (int i = 1;i <= n;i++) scanf("%lld%lld",&a[i].x,&a[i].y),b[i] = a[i];
    sort(a + 1,a + n + 1,cmp);
    sort(b + 1,b + n + 1,cmp2);
    for (int i = 1;i <= n;i++) sum[i] = sum[i - 1] + b[i].x;
    while (l <= r){
        int mid = (l + r) / 2;
        if (check(mid)){
            l = mid + 1;
            ans = mid;
        }else r = mid - 1;
    }
    printf("%lld",ans);
    return 0;
}