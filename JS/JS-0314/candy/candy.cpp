#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

typedef long long LL;
const int N = 100010;
int n;
LL m;

struct Candy
{
    LL x, y;
} candy[N];

bool cmp1(Candy A, Candy B)
{
    if (A.x + A.y != B.x + B.y) return A.x + A.y < B.x + B.y;
    return A.x < B.x;
}
bool cmp2(Candy A, Candy B)
{
    return A.x < B.x;
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    scanf("%d%lld", &n, &m);
    for (int i = 1; i <= n; i ++) scanf("%lld%lld", &candy[i].x, &candy[i].y);

    LL res = 0;
    sort(candy + 1, candy + n + 1, cmp1);
    LL w = candy[1].x + candy[1].y;
    sort(candy + 2, candy + n + 1, cmp2);

    int i = 2;
    while (i < n && m >= candy[i].x && candy[i].x + candy[i + 1].x < w)
    {
        m -= candy[i].x;
        res ++;
        i ++;
    }
    res += m / w * 2;
    m %= w;
    LL a = min(candy[1].x, candy[i].x), b = max(candy[1].x, candy[i].x);
    if (m >= a) res ++, m -= a;
    if (m >= b) res ++, m -= b;
    printf("%lld\n", res);

    return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
