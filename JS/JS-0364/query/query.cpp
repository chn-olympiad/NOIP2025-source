#include <bits/stdc++.h>
using namespace std;


template <typename T>
inline void read(T &x)
{
    x = 0; int f = 1;
    char c = getchar();
    while(!isdigit(c)) f = (c == '-' ? -1 : f), c = getchar();
    while(isdigit(c)) x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
    x *= f;
}
template <typename T>
void write(T x)
{
    if (x < 0)
    {
        x = -x;
        putchar('-');
    }
    if (x > 10) write(x / 10);
    putchar(x % 10 + '0');
}

const int MAXN = 5e4 + 5;
long long n, a[MAXN], q,L,R;
__uint128_t ans,sum[MAXN], k[MAXN];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out","w", stdout);

    read(n);
    for (int i = 1; i <= n; i++) read(a[i]), sum[i] = sum[i-1] + a[i];
    read(q);
    
    while(q--)
    {
        read(L), read(R);
        memset(k, 0, sizeof(k));
        ans = 0;
        for (int i = 1; i <= n; i++)
        {
            for (int le = L; le <= R; le++)
            {
                for (int l = i - le + 1; l <= i; l++)
                {
                    k[i] = max(sum[l + le - 1] - sum[l-1],k[i]);
                }
            }
            ans ^= k[i];
        }
        long long t = ans;
        write(abs(t));
        putchar('\n');
    }

    return 0;
}