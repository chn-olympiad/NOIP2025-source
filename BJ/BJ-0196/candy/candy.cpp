#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
typedef long long LL;
const int N = 1e5 + 10;
int n;
LL m;
struct node{
    LL x,y,sum;
}a[N];
LL ans;
bool cmp(node a,node b){
    return a.x < b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d %d",&a[i].x,&a[i].y);
        a[i].sum = a[i].x + a[i].y;
    }
    LL minn = 1e9;
    for(int i=1;i<=n;i++){
        if(a[i].sum < minn){
            minn = a[i].sum;
        }
    }
    ans = (m / minn) * 2;
    LL last = m % minn;
    LL tot = 0;
    if(last){
        sort(a + 1,a + n + 1,cmp);
        int i;
        for(i=1;i<=n;i++){
            tot += a[i].x * 1ll;
            if(tot > last){
                tot -= a[i].x * 1ll;
                break;
            }
        }
        i--;
        ans += i;
    }
    tot = 0;
    for(int i=1;i<=n;i++){
        tot += a[i].x;
        ans = max(ans,(m - tot) / minn * 2 + i);
    }
    printf("%lld",ans);
    return 0;
}
