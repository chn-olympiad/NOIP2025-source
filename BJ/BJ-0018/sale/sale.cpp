#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll mod = 998244353;
const int maxn = 10005;

int a[maxn], b[maxn], id[maxn];
ll fac[maxn], ifac[maxn], mi[maxn];

ll C(int n, int m) { return (n < m || m < 0) ? 0 : fac[n] * ifac[m] % mod * ifac[n - m] % mod; }
ll calc(int c0, int c1, int m) { if (m < c0) return 0; return C(c0 + c1, m - c0); }

void work()
{
    int n, m; cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i], b[i] = a[i], b[i + n] = a[i] << 1;
    for (int i = 1; i <= (n << 1); i++) id[i] = i; sort(id + 1, id + (n << 1) + 1, [&](int x, int y) { return (b[x] != b[y] ? b[x] > b[y] : x < y); });
    // for (int i = 1; i <= (n << 1); i++) cout << id[i] << " "; cout << "\n";
    // for (int i = 1; i <= (n << 1); i++) cout << b[id[i]] << " "; cout << "\n";
    ll res = 0, sum = mi[n];
    int cnt0 = 0, cnt1 = 0;
    for (int i = 1; i <= (n << 1); i++)
    {
        if (id[i] > n) { cnt1++; continue; }
        cnt1--;

        int cnt2 = cnt1, cnt3 = 0, tm = m - 1, pos = i;
        for (int j = i + 1; j <= (n << 1); j++) if (id[j] > n) cnt3++;
        for (int j = i + 1; j <= (n << 1); j++)
        {
            if (id[j] <= n) continue; cnt3--;
            while (pos)
            {
                if (id[pos] <= n) pos--;
                else if (a[id[pos] - n] < a[id[i]] - a[id[j] - n]) cnt2--, pos--;
                else break;
            }
            if (cnt1 != cnt2) (res += (calc(cnt0, cnt1, m - 1) + mod - calc(cnt0, cnt2, m - 1)) * mi[cnt3]) %= mod;
        }
        while (pos)
        {
            if (id[pos] <= n) pos--;
            else if (a[id[pos] - n] < a[id[i]]) cnt2--, pos--;
            else break;
        }
        if (cnt1 != cnt2) (res += (calc(cnt0, cnt1, m - 1) + mod - calc(cnt0, cnt2, m - 1)) * mi[cnt3]) %= mod;
        cnt0++;
    }
    cout << (sum + mod - res) % mod << "\n";
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0);

    mi[0] = 1; for (int i = 1; i < maxn; i++) mi[i] = mi[i - 1] * 2 % mod;
    fac[0] = 1; for (int i = 1; i < maxn; i++) fac[i] = fac[i - 1] * i % mod;
    ifac[0] = ifac[1] = 1; for (int i = 2; i < maxn; i++) ifac[i] = ifac[mod % i] * (mod - mod / i) % mod;
    for (int i = 2; i < maxn; i++) ifac[i] = ifac[i - 1] * ifac[i] % mod;

    int cid, T; cin >> cid >> T;
    while (T--) work();
    return 0;
}