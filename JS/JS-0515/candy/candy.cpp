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
    int x, y, sum;
}c[N];

LL s[N];

bool cmp1(Candy a, Candy b)
{
    if (a.sum == b.sum)
    {
        if (a.x == b.x) return a.y < b.y;
        return a.x < b.x;
    }
    return a.sum < b.sum;
}

bool cmp2(Candy a, Candy b)
{
    if (a.x == b.x)
    {
        if (a.sum == b.sum) return a.y < b.y;
        return a.sum < b.sum;
    }
    return a.x < b.x;
}

void files()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
}

int main()
{
    files();

    scanf("%d%lld", &n, &m);

    int low_p = 2e9;

    for (int i = 0; i < n; i ++ )
    {
        scanf("%d%d", &c[i].x, &c[i].y);
        c[i].sum = c[i].x + c[i].y;
        low_p = min(low_p, c[i].sum);
    }

//    sort(c, c + n, cmp1);

//    int low_p = c[0].sum;

    sort(c, c + n, cmp2);

    for (int i = 0; i < n; i ++ )
    {
        if (i == 0) s[i] = c[0].x;
        s[i] = s[i - 1] + c[i].x;
    }

    LL res = 0;
    for (int i = 0; i < n; i ++ )
    {
        res = max(res, ((m - s[i]) / low_p) * 2 + i + 1);
//        cout << m << ' ' << low_p << ' ' << i << endl;
    }
    res = max(res, m / low_p * 2);

    printf("%lld\n", res);

    return 0;
}
