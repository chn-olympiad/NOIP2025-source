#include <bits/stdc++.h>
#define N 200005
using namespace std;
typedef long long ll;

int n; ll m;
struct Pnt { int x, y; } p[N];
ll a[N], b[N];

int main ()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    scanf("%d %lld", &n, &m);
    for (int i=1; i<=n; i++) { scanf("%d %d", &p[i].x, &p[i].y); a[i]=p[i].x+p[i].y; b[i]=p[i].x; }

    sort(a+1, a+n+1); sort(b+1, b+n+1);

    ll ans=(m/a[1])*2ll, sum=0;
    for (int i=1; i<=n; i++) {
        sum+=b[i];
        if (sum>m) { break; }
        ll cur=i+((m-sum)/a[1])*2ll;
        ans=max(ans, cur);
    }
    printf("%lld\n", ans);

    return 0;
}