#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n, m, p[100001], ans;
struct T{
    ll x, y;
}a[100001];
bool cmp1(T xx, T yy){
    return xx.x + xx.y < yy.x + yy.y;
}
bool cmp2(T xx, T yy){
    return xx.x < yy.x;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for(int i = 1; i <= n; i++){
        scanf("%lld%lld", &a[i].x, &a[i].y);
    }
    sort(a + 1, a + n + 1, cmp1);
    ll s1 = a[1].x + a[1].y;
    sort(a + 1, a + n + 1, cmp2);
    ans = m / s1 * 2;
    for(int i = 1; i <= n; i++){
        p[i] = p[i - 1] + a[i].x;
        ll cnt = i + (m - p[i]) / s1 * 2;
        ans = max(ans, cnt);
    }
    printf("%lld", ans);
    return 0;
}
