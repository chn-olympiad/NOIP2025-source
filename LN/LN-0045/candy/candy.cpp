#include <cstdio>
#include <algorithm>
#define project int
#define sekai main
#define pjsk 100005
#define ll long long
using namespace std;
ll n, money, minn;
struct candy
{
    int x;
    int y;
    int id;
}cd[pjsk];
bool cmp1(candy a, candy b)
{
    return a.x + a.y < b.x + b.y;
}
bool cmp2(candy a, candy b)
{
    return a.x < b.x;
}
bool cmp3(candy a, candy b)
{
    return a.y < b.y;
}
bool fl[pjsk];
project sekai()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld %lld", &n, &money);
    for(int i = 1; i <= n; i++)
    {
        scanf("%d %d", &cd[i].x, &cd[i].y);
        cd[i].id = i;
    }
    sort(cd + 1, cd + n + 1, cmp1);
    ll ans = 0;
    ll cntt = money / (cd[1].x + cd[1].y);
    cntt -= 1;
    ans += 2 * cntt;
    money -= cntt * (cd[1].x + cd[1].y);
    candy zy = cd[1];
    sort(cd + 1, cd + n + 1, cmp2);
    for(int i = 1; i <= n; i++)
    {
        if(money >= cd[i].x)
        {
            money -= cd[i].x;
            ans += 1;
            fl[cd[i].id] = 1;
        }
    }
    sort(cd + 1, cd + n + 1, cmp3);
    for(int i = 1; i <= n; i++)
    {
        if(money >= cd[i].y && fl[cd[i].id])
        {
            money -= cd[i].y;
            ans += 1;
        }
    }
    printf("%lld", ans + (money > zy.y));
    return 0;
}