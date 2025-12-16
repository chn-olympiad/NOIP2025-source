#include<bits/stdc++.h>

using namespace std;
const int N = 1e6 + 10;
long long dp[N];
long long n, m;
struct Node
{
    long long a, b;
}c[N];

int main()
{
    freopen("candy.in","r", stdin);
    freopen("candy.out", "w", stdout);
    long long minn = 0x3f3f3f3f;
    scanf("%lld%lld", &n, &m);
    bool ch = false;
    for(int i = 1; i <= n; i ++ )
    {
        scanf("%lld%lld", &c[i].a, &c[i].b);
        minn = min(minn, c[i].a);
        if(c[i].a != c[i].b) ch = true;
    }
    if(ch == false)
    {
        cout << m / minn << endl;
        return 0;
    }
    for(int i = 1; i <= n; i ++ )
    {
        for(int j = m; j >= c[i].a; j -- )
        {
            for(int k = 0; k <= (j - c[i].a) / (c[i].a + c[i].b); k ++ )
                dp[j] = max(dp[j], dp[j - (c[i].a + k * (c[i].a + c[i].b))] + 1 + 2 * k);
            for(int k = 0; k <= j / (c[i].a + c[i].b); k ++ )
                dp[j] = max(dp[j], dp[j - k * (c[i].a + c[i].b)] + 2 * k);
        }
    }
    printf("%lld\n", dp[m]);
    return 0;
}
