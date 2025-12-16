#include <bits/stdc++.h>
#define int long long
using namespace std;

inline int read()
{
    register int x = 0, f = 1;
    register char c = getchar();
    while(c < '0' || c > '9')
    {
        if(c == '-')f = -1;
        c = getchar();
    }
    while(c <= '9' && c >= '0')
    {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f;
}

void write(int x)
{
    if(x < 0)putchar('-'), x = -x;
    if(x < 10)
    {
        putchar('0' + x);
        return;
    }
    write(x / 10);
    putchar('0' + x % 10);
    return;
}

int n, m, x[100010], y[100010];

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    int minn = 1000000000000000000ll;
    for(int i = 1;i <= n;i++)cin >> x[i] >> y[i], minn = min(minn, x[i] + y[i]);
    int ans = 0;
    sort(x + 1, x + n + 1);
    int sum = 0;
    for(int i = 1;i <= n + 1;i++)
    {
        ans = max(ans, (i - 1) + (m - sum) / minn * 2);
        sum += x[i];
    }
    cout << ans << "\n";
    return 0;
}