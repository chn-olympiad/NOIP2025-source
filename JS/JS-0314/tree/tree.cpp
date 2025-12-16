#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

const int N = 20, M = 1 << 20;
int T, n, m;

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    scanf("%d", &T);

    while (T --)
    {
        scanf("%d%d", &n, &m);
        for (int i = 1; i < n; i ++)
        {
            int x;
            scanf("%d", &x);
        };
        printf("%d\n", n * (n - 1) / 2);
    }

    return 0;
}
