#include<bits/stdc++.h>
using namespace std;
#define up(s, e, i) for(int i = (s); i <= (e); i++)
#define down(s, e, i) for(int i = (s); i >= (e); i--)
#define all(x) x.begin(), x.end()
#define endl '\n'

namespace Main
{
    const int N = 5010, mod = 998244353;
    struct mdint
    {
        int v;
        mdint(){v = 0;}
        mdint(int v): v((v % mod + mod) % mod) {}
        friend mdint operator +(const mdint &a, const mdint & b){return (a.v + b.v) % mod;}
        friend mdint operator -(const mdint &a, const mdint & b){return (a.v - b.v + mod) % mod;}
        friend mdint operator *(const mdint &a, const mdint & b){return 1ll * a.v * b.v % mod;}
        mdint operator +=(const mdint & b){v = (v + b.v) % mod; return *this;}
        mdint operator -=(const mdint & b){v = (v - b.v + mod) % mod; return *this;}
        mdint operator *=(const mdint & b){v = 1ll * v * b.v % mod; return *this;}
    };
    mdint qpow(mdint a, int k)
    {
        mdint res = 1;
        while(k)
        {
            if(k & 1) res *= a;
            k >>= 1;
            a *= a;
        }
        return res;
    }
    mdint fac[N], ifac[N], pw[N];
    void init(int n = 5000)
    {
        pw[0] = 1;
        up(1, n, i) pw[i] = pw[i - 1] * 2;
        fac[0] = 1;
        up(1, n, i) fac[i] = fac[i - 1] * i;
        ifac[n] = qpow(fac[n], mod - 2);
        down(n - 1, 0, i) ifac[i] = ifac[i + 1] * (i + 1);
    }
    mdint C(int n, int m)
    {
        if(m < 0 || m > n) return 0;
        return fac[n] * ifac[m] * ifac[n - m];
    }
    mdint sumC[N][N];
    void init_sumc(int n = 5000)
    {
        up(1, n, i) up(1, n, j) sumC[i][j] = C(i, j);
        up(1, n, i) up(1, n, j) sumC[i][j] += sumC[i][j - 1];
    }
    int n, m;
    int a[N];
    void solve()
    {
        cin >> n >> m;
        up(1, n, i) cin >> a[i];
        sort(a + 1, a + 1 + n, greater<int>());
        mdint ans = 0;
        up(1, n, i)
        {
            int R = i;
            while(R < n && a[R + 1] * 2 > a[i]) R++;

            vector<mdint> X(n + 1);
            int R2 = n;
            up(i, R, j)
            {
                int val = a[i] - a[j];
                if(val == 0) continue;
                while(a[R2] < val) R2--;
                int x = max(R2 + 1, R + 1);
                X[j] = pw[n - x + 1] * fac[j - i - 1];
            }

            int xl = m, xr = 0;
            up(0, i - 1, cnt2)
            {
                int pre = cnt2 * 2 + (i - 1 - cnt2);
                if(pre > m - 1) continue;
                int rst = m - 1 - pre;
                if(rst > R - i) continue;
                if(rst == 0) continue;

                xl = min(xl, cnt2);
                xr = max(xr, cnt2);
                
                mdint sum = 0;
                up(i + rst, R, j)
                {
                    sum += X[j] * ifac[rst - 1] * ifac[j - i - rst];
                }
                sum *= C(i - 1, cnt2);
                ans += sum;
            }
        }
        cout << (pw[n] - ans).v << endl;
    }
    void main()
    {
        freopen("sale.in", "r", stdin);
        freopen("sale.out", "w", stdout);
        ios::sync_with_stdio(0);
        cin.tie(0), cout.tie(0);
        init();
        int c, T;
        cin >> c >> T;
        while(T--) solve();
    }
}

int main()
{
    Main::main();
    return 0;
}

// g++ sale.cpp -o exe -O2 -std=c++14 && ./exe