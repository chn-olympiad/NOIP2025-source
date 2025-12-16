#include <bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f
using namespace std;
struct node{
    ll x, y, sum;
};
node a[1000010];
int n;
ll m;
bool cmp1(node x, node y){
    return x.sum != y.sum ? x.sum < y.sum : (x.x != y.x ? x.x < y.x : x.y < y.y);
}
bool cmp2(node x, node y){
    return x.x != y.x ? x.x < y.x : x.y < y.y;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for (int i = 1; i <= n; i++){
        scanf("%lld%lld", &a[i].x, &a[i].y);
        a[i].sum = a[i].x + a[i].y;
    }
    sort(a + 1, a + 1 + n, cmp1);
    ll ans = 0;
    for (int i = 1; i <= n; i++){
        if (a[i].sum <= m){
            ll k = m / a[i].sum;
            ans += k * 2;
            m -= a[i].sum * k;
        }else break;
    }
    if (m == 0) return printf("%lld\n", ans), 0;
    sort(a + 1, a + 1 + n, cmp2);
    for (int i = 1; i <= n; i++){
        if (a[i].x <= m){
            ans++;
            m -= a[i].x;
        }else return printf("%lld\n", ans), 0;
    }
    return 0;
}
