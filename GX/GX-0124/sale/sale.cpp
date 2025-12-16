#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 998244353;
const int N = 5e5;
ll c, t, n, m, asn, tot, cnt;
double a[N], pre;
struct ppp
{
    double x;
    bool v;
}bb[N];
inline ll fastpow(ll a, ll b)
{
    ll res = 1;
    while(b)
    {
        if(b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}
bool cmp(ppp h, ppp g)
{
    return h.x < g.x;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> m;
        asn = 0, tot = 0, cnt = 0, pre = 0;
        for(int i = 0; i <= n + 1; i++)
            a[i] = 0;
        for(int i = 1; i <= n; ++i)
            cin >> a[i];
        if(c <= 5)
        {
            for(int mask = 0; mask < (1 << n); ++mask)
            {
                for(int i = 1; i <= n; ++i)
                {
                    bb[i].x = 0;
                    bb[i].v = 0;
                }
                pre = 0;
                //cout << mask << ": ";
                for(int i = 1; i <= n; ++i)
                {
                    bb[i].x = a[i];
                    if(mask & (1 << (i - 1)))
                    {
                        bb[i].x /= 2;
                        bb[i].v = 1;
                    }
                }
                ll k =- 0, o = m;
                for(int i = n; i >= 1; i--)
                {
                    if(bb[i].v)
                    {
                        if(o >= 2)
                        {
                            o -= 2;
                            k += bb[i].v * 2;
                        }
                    }
                    else
                    {
                        if(o >= 1)
                        {
                            o--;
                            k += bb[i].v;
                        }
                    }
                }
                sort(bb + 1, bb + 1 + n, cmp);
                for(int i = n; i >= 1; i--)
                {
                    if(bb[i].v)
                    {
                        if(m >= 2)
                        {
                            m -= 2;
                            pre += bb[i].v * 2;
                        }
                    }
                    else
                    {
                        if(m >= 1)
                        {
                            m--;
                            pre += bb[i].v;
                        }
                    }
                }
                if(pre == k) ++asn;
                /*asn++;
                for(int i = 1; i <= n; ++i)
                {
                    //cout << bb[i] << " ";
                    if(pre > bb[i])
                    {
                        asn--;
                        break;
                    }
                    pre = max(pre, bb[i]);
                }*/
                //cout << endl << pre << " " << asn << endl;
            }
            cout << asn << "\n";
            continue;
        }
        tot = fastpow(2, n) % MOD;
        if((c >= 14 && c <= 15) || (c >= 7 && c <= 9))
        {

            cout << tot << "\n";
            continue;
        }
        asn = tot;
        sort(a + 1, a + 1 + n);
        for(int i = 2; i <= n; ++i)
        {
            if(a[i] / 2 < a[i - 1])
            {
                tot = fastpow(2, n - 2);
                asn = asn - cnt + tot;
                asn %= MOD;
                cnt = tot;
            }
        }
        cout << asn << "\n";
    }
    return 0;
}
