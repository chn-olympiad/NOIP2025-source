#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
const int N = 1e5;
int n;
ll m, ans, nb = 1e18, sum, aans;
struct node
{
    ll x, y;
}a[N + 5];
bool cmp(node a, node b)
{
    if(a.x != a.y) return a.x < b.x;
    return a.y < b.y;
}
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for(int i = 1; i <= n; i++)
    {
        scanf("%lld%lld", &a[i].x, &a[i].y);
        nb = min(nb, a[i].x + a[i].y);
    }
    sort(a + 1, a + 1 + n, cmp);
    ans = 0;
    aans = m / nb * 2;
    for(int i = 1; i <= n; i++)
    {
        if(a[i].x > m) break;
        ans++;
        m -= a[i].x;
        aans = max(aans, ans + m / nb * 2);
    }
    printf("%lld\n", max(aans, ans));
    return 0;
}