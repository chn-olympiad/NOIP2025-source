#include <bits/stdc++.h>
using namespace std;

int a[100001], b[100001];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n;
    long long m;
    scanf("%d %lld", &n, &m);
    int mn = INT_MAX;
    for(int i = 1;i <= n;i++)
    {
        scanf("%d %d", &a[i], &b[i]);
        b[i] += a[i];
        if(b[i] < mn)
        {
            mn = b[i];
        }
    }
    sort(a + 1, a + n + 1);
    long long res = 0, cnt = 0;
    for(int i = 0;i <= n && cnt <= m;i++, cnt += a[i])
    {
        res = max(res, i + (((m - cnt) / mn) << 1));
    }
    printf("%lld\n", res);
    return 0;
}