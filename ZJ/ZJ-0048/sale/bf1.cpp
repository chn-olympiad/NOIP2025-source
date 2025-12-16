#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N = 5010, mod = 998244353;
int a[N], p[N], g[N][N];
int n, m;
int C[N][N], pw[N];

void init()
{
    C[0][0] = 1, pw[0] = 1;
    for(int i = 1; i <= N - 5; i ++)
    {
        C[i][0] = 1;
        for(int j = 1; j <= i; j ++)
            C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
        pw[i] = (pw[i - 1] << 1) % mod;
    }
}

int main()
{
    init();
    int ct, test;
    cin >> ct >> test;
    while(test --)
    {
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i ++) scanf("%d", &a[i]);
        sort(a + 1, a + 1 + n, greater<int>());
        for(int i = 1, tt = 1; i <= n; i ++)
        {
            while(tt <= n && a[i] < a[tt] * 2) tt ++;
            p[i] = tt - 1;
        }
        for(int i = 1; i <= n; i ++) cerr << p[i] << " \n"[i == n];
        int ans = 0;
        for(int i = 1; i <= n; i ++)
            for(int s = i + 1; s <= min(m, 2 * i); s ++)
            {
                for(int j = 1; j <= p[i] - i; j ++)
                {
                    int ss = m - s;
                    ans += C[i - 1][s - i - 1] * (C[p[i + j] - i - 1][ss] * pw[n - p[i + j]] + (ss ? C[p[i + j] - i - 1][ss - 1]: 0));
                    cerr << ans << endl;
                }
            }
        for(int i = 1; i <= n; i ++)
        {
            int ss = m - i + 1;
            if(ss < 0) break;
            for(int j = 1; j <= p[i] - i; j ++) ans += C[p[i] - i][ss] * pw[n - p[i]];
            // if(ss == 1) cerr << i << " " << n << endl;
            if(ss <= 1) ans += pw[n - i];
        }
        ans ++;
        printf("%d\n", ans);
    }
    return 0;
}