#include<bits/stdc++.h>
#define int __int128
using namespace std;
int s[100005];
int maxn[100005];
int re()
{
    int f = 1, num = 0;
    char c;
    c = getchar();
    while(c <'0' || c > '9')
    {
        if(c == '-')f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9')
    {
        num = num * 10;
        num +=c - '0';
        c = getchar();
    }
    return num * f;
}
void wri(int x)
{
    int t;
    while(x)
    {
        t = x % 10;
        putchar(char(t + '0'));
        x /= 10;
    }
    cout << endl;
    return;
}


signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    int A = 1;
    for(int i = 1; i <= 64; i++)
    {
        A = A << 1;
    }
    const int mod = A;
    n = re();
    for(int i = 1; i <= n; i++)
    {
        int x;
        x = re();
        s[i] = s[i - 1] + x;
    }
    int q;
    q = re();
    for(int i = 1; i <= q; i++)
    {
        memset(maxn, -1000005, sizeof maxn);
        int ll, rr;
        ll = re();
        rr = re();
        for(int l = 1; l <= n + 1 - ll;l++)
        {
            for(int r = ll + l - 1; r <= rr + l - 1; r++)
            {
                int t = s[r] - s[l - 1];
                for(int k = l; k <= r; k++)
                {
                    maxn[k] = max(maxn[k],t);
                }
            }
        }
        int ans = maxn[1];
        for(int i = 2;i <= n; i++)
        {
            if(i * maxn[i] > 0)ans = ans ^ (i * maxn[i] % mod);
            else ans = ans ^ ((i * maxn[i] + mod )% mod);
        }
        wri(ans);
    }
//18446744073709551616
    return 0;
}
