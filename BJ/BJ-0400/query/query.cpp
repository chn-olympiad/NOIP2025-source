//GG
//AFO？ might be right now
//Try next year? yes, but no that much preparation
//Farewell everyone
//
//没救了，100+20+48+0
#include <bits/stdc++.h>
using namespace std;

const int NR = 50010;
int n, a[NR], Q;
long long sum[NR];

struct Query
{
    int l, r;
} q[NR];

long long mx[NR][20];
int logg[NR];

inline int gmx(int l, int r)
{
    int tlen = r - l + 1;
    int tlg = logg[tlen];
    return max(mx[l][tlg], mx[r - (1 << tlg) + 1][tlg]);
}

long long ans[NR];

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    for(int i = 1; i <= n; i++)
    {
        logg[i] = logg[i - 1] + (i >> (logg[i - 1] + 1));
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
        mx[i][0] = sum[i];
    }
    for(int i = 1; i <= logg[n]; i++)
    {
        for(int j = 1; j + (1 << i) - 1 <= n; j++)
        {
            mx[j][i] = max(mx[j][i - 1], mx[j + (1 << (i - 1))][i - 1]);
        }
    }
    cin >> Q;
    for(int tms = 1; tms <= Q; tms++)
    {
        cin >> q[tms].l >> q[tms].r;
        int L = q[tms].l, R = q[tms].r;
        for(int i = 1; i <= n; i++) ans[i] = ~0x3f3f3f3f3f3f3f3f;
        for(int i = 1; i <= n; i++)
        {
            for(int j = max(1, i - R + 1); j <= i; j++)
            {
                ans[i] = max(ans[i], gmx(max(j + L - 1, i), min(n, j + R - 1)) - sum[j - 1]);
            }
        }
        unsigned long long finans = 0;
        for(unsigned long long i = 1; i <= n; i++)
        {
            finans ^= i * ans[i];
        }
        cout << finans << "\n";
    }
    return 0;
}