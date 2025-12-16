#include <bits/stdc++.h>
using namespace std;

const int P = 998244353;
const int NR = 5010;
int c, T;
int m;
int a[NR];

inline int qpow(int a, int b)
{
    int res = 1, base = a;
    while(b)
    {
        if(b & 1) res = 1ll * res * base % P;
        base = 1ll * base * base % P;
        b >>= 1;
    }
    return res;
}

namespace st2//nlogn
{
    inline int work(int nn)
    {
        if(!nn) return 0;
        int stmx1 = lower_bound(a + 1, a + nn + 1, a[nn] / 2 + 1) - a;
        int finans = 0;
        for(int i = stmx1; i < nn; i++)
        {
            int stsx1 = lower_bound(a + 1, a + i, a[nn] - a[i]) - a - 1;
            finans = (finans + qpow(2, stsx1)) % P;
        }
        return finans;
    }
}

int n, dp[NR][2 * NR];
map<int, int> cnt;
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> T;
    //m==2: 7~9 14~15
    while(T--)
    {
        cin >> n >> m;
        for(int i = 1; i <= n; i++)
        {
            cin >> a[i];
            cnt[a[i]]++;
        }
        sort(a + 1, a + n + 1);
        if(m == 2)
        {
            cout << (qpow(2, n) - st2::work(n) + P) % P << "\n";
            continue;
        }
        /*else if((10 <= c && c <= 12) || (19 <= c && c <= 20))
        {
            int bans = 0;
            for(int cnt1 = m - 1; cnt1 > 0; cnt1 -= 2)
            {
                //cout << "tsqqq " << (n - (((long long)m - cnt1) / 2 + (cnt1 - 1)) - 1) << '\n';
                bans = (bans + max(0ll, (n - (((long long)m - cnt1) / 2 + (cnt1 - 1)) - 1))) % P;
            }
            cout << (qpow(2, n) - bans + P) % P << "\n";
            continue;
        }*/
        for(int i = 1; i <= m - 2; i++) dp[n + 1][i] = 0;
        dp[n + 1][0] = 1;
        //other init required?
        int ans = 0;
        for(int i = n; i >= 1; i--)
        {
            for(int j = m - 2; j >= 1; j--)
            {
                dp[i][j] = dp[i + 1][j - 1];
                if(j >= 2) dp[i][j] = (dp[i][j] + dp[i + 1][j - 2]) % P;
            }
            //cout << "tst " << i << " " << cnt[a[i]] << ' ' << st2::work(i - 1) << " " << dp[i][m - 2] << "\n";
            ans = (ans + 1ll * st2::work(i - 1) * dp[i][m - 2] % P * qpow(cnt[a[i]], P - 2)) % P;
        }
        cout << (qpow(2, n) - ans + P) % P << "\n";
    }
    return 0;
}