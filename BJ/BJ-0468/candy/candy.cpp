#include<iostream>
#include<algorithm>
#include<cstdio>
using namespace std;

long long n, m, first[100005], maxn, id, maxx = 2e17, a, b, ans;

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld %lld", &n, &m);
    for(int i = 1; i <= n; i ++)
    {
        scanf("%lld %lld", &a, &b);
        first[i] = a;
        if(a + b < maxx)
        {
            maxx = a + b;
            maxn = a;
        }
    }
    sort(first + 1, first + n + 1);
    long long i = 1;
    for(; i <= n; i ++)
    {
        if(first[i] >= maxx / 2)
            break;
        if(m < first[i])
            break;
        m -= first[i];
        ans ++;
    }
    long long cnt = m / maxx;
    ans += cnt * 2;
    m -= cnt * maxx;
    long long maxxx = 0;
    for(int l = 0; l <= cnt * 2; l ++)
    {
        long long add = -l, k = m + maxx * (l / 2);
        if(l % 2)
        {
            if(id < i)
                k += maxn;
            else
                k += maxx - maxn;
        }
        for(int j = i; j <= n; j ++)
        {
            if(k < first[j])
                break;
            k -= first[j];
            add ++;
        }
        if(add < maxxx)
            break;
        maxxx = add;
    }
    printf("%lld\n", ans + maxxx);
}
