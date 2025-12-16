#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N = 1e5 + 5, inf = 1e18;
ll n, a[N], b[N];
ll m, mn = inf, ans[N], maxn, rest, pos, res[N];
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for(int i = 1; i <= n; i++){
        scanf("%lld%lld", &a[i], &b[i]);
        if(a[i] + b[i] < mn) mn = a[i] + b[i], pos = i;
    }
    sort(a+1, a+n+1);
    for(int i = 1; i <= n; i++) res[i] = res[i-1] + a[i];
    for(int i = 0; i <= m/mn*2; i++){
        ans[i] = m / mn * 2 - i;
        rest = m % mn + (i/2)*mn + b[pos] * (i%2==1);
        ans[i] += upper_bound(res, res+n+1, rest) - res-1;
        maxn = max(maxn, ans[i]);
    }
    printf("%lld", maxn);
    return 0;
}
