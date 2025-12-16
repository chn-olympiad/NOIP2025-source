#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

void files()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
}

const int N = 400010;
typedef long long LL;

int n, q;
int a[N];
LL s[N];
LL w[N];

int main()
{
    files();

    scanf("%d", &n);
    for (int i = 1; i <= n; i ++ )
    {
        scanf("%d", &a[i]);
        s[i] = s[i - 1] + a[i];
    }

    scanf("%d", &q);

    while (q -- )
    {
        int l, r;
        scanf("%d%d", &l, &r);
        if (l == r)
        {
            for (int i = 1; i <= n; i ++ )
            {
                for (int len = 1; len <= r - l + 1; len ++ )
                {
                    if (i + len - 1 <= n)
                    {
                        w[i] = max(w[i], s[i + len - 1] - s[i - 1]);
                    }
                }
            }
        }

        LL res = 0;
        for (int i = 1; i <= n; i ++ )
            res += w[i] * i;
        printf("%lld\n", res);
    }

    return 0;
}
