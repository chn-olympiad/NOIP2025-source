#include <bits/stdc++.h>
using namespace std;
const int MAXN = 5e4 + 5;
int n, q, a[MAXN], sum;

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    scanf("%d", &q);
    for (int i = 1; i <= q; i++)
    {
        int L, R;
        scanf("%d%d", &L, &R);
        printf("%d\n", sum);
    }
    return 0;
}