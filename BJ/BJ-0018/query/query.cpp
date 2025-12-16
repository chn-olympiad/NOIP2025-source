#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 5e4 + 5;
const ll inf = 0x3f3f3f3f3f3f3f3f;

int lg[maxn];
ll a[maxn], pre[maxn];
ll stx[17][maxn], stn[17][maxn], res[maxn];

ll qmx(int l, int r) { int k = lg[r - l + 1]; return max(stx[k][l], stx[k][r - (1 << k) + 1]); }
ll qmn(int l, int r) { int k = lg[r - l + 1]; return min(stn[k][l], stn[k][r - (1 << k) + 1]); }

// ll qmx(int l, int r) { ll res = -inf; for (int i = l; i <= r; i++) res = max(res, pre[i]); return res; }
// ll qmn(int l, int r) { ll res = inf; for (int i = l; i <= r; i++) res = min(res, pre[i]); return res; }
int q[maxn], hd, tl;
ll vl[maxn];

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0);

    int n; cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], pre[i] = pre[i - 1] + a[i];

    lg[0] = -1; for (int i = 1; i <= n + 1; i++) lg[i] = lg[i >> 1] + 1;
    for (int i = 0; i <= n; i++) stx[0][i] = stn[0][i] = pre[i];
    for (int i = 1; i <= 16; i++)
        for (int j = 0; j + (1 << i) - 1 <= n; j++)
        {
            stx[i][j] = max(stx[i - 1][j], stx[i - 1][j + (1 << (i - 1))]);
            stn[i][j] = min(stn[i - 1][j], stn[i - 1][j + (1 << (i - 1))]);
        }

    int Q; cin >> Q;
    while (Q--)
    {
        for (int i = 1; i <= n; i++) res[i] = -inf;
        int L, R; cin >> L >> R;

        hd = 1, tl = 0;
        for (int i = 1; i <= n; i++)
        {
            if (i <= n - L + 1)
            {
                vl[i] = qmx(i + L - 1, min(n, i + R - 1)) - pre[i - 1];
                while (hd <= tl && vl[q[tl]] <= vl[i]) tl--; q[++tl] = i;
            }
            else vl[i] = -inf;
            while (hd <= tl && q[hd] <= i - L) hd++;
            if (hd <= tl) res[i] = max(res[i], vl[q[hd]]);
            // for (int j = max(1, i - L + 1); j <= i; j++) res[i] = max(res[i], vl[j]);
        }

        hd = 1, tl = 0;
        for (int i = n; i; i--)
        {
            if (i >= L)
            {
                vl[i] = pre[i] - qmn(max(0, i - R), i - L);
                while (hd <= tl && vl[q[tl]] <= vl[i]) tl--; q[++tl] = i;
            }
            else vl[i] = -inf;
            while (hd <= tl && q[hd] >= i + L) hd++;
            if (hd <= tl) res[i] = max(res[i], vl[q[hd]]);
            // for (int j = i; j < i + L && j <= n; j++) res[i] = max(res[i], vl[j]);
        }

        for (int len = 1; len <= R - L - L; len++)
        {
            hd = 1, tl = 0;
            for (int i = L + 1; i <= n - L; i++)
            {
                if (i <= n - len - L + 1)
                {
                    vl[i] = pre[i + len + L - 1] - pre[i - 1 - L];
                    while (hd <= tl && vl[q[tl]] <= vl[i]) tl--; q[++tl] = i;
                }
                else vl[i] = -inf;
                while (hd <= tl && q[hd] <= i - len) hd++;
                if (hd <= tl) res[i] = max(res[i], vl[q[hd]]);
                // for (int j = max(1, i - len + 1); j <= i; j++) res[i] = max(res[i], vl[j]);
            }
            hd = 1, tl = 0;
            for (int i = n - L; i > L; i--)
            {
                if (i >= len + L)
                {
                    vl[i] = pre[i + L] - pre[i - len - L];
                    while (hd <= tl && vl[q[tl]] <= vl[i]) tl--; q[++tl] = i;
                }
                else vl[i] = -inf;
                while (hd <= tl && q[hd] >= i + len) hd++;
                if (hd <= tl) res[i] = max(res[i], vl[q[hd]]);
                // for (int j = max(1, i - len + 1); j <= i; j++) res[i] = max(res[i], vl[j]);
            }
        }

        // int pt = L << 1;
        // while (pt + L < R)
        // {
        //     hd = 1, tl = 0; int len = R - pt, pv = pt - L;
        //     for (int i = pv + 1; i <= n - pv; i++)
        //     {
        //         if (i <= n - pt + 1)
        //         {
        //             vl[i] = qmx(i + pt - 1, min(n, i + len + pv - 1)) - pre[i - pv - 1];
        //             while (hd <= tl && vl[q[tl]] <= vl[i]) tl--; q[++tl] = i;
        //         }
        //         else vl[i] = -inf;
        //         while (hd <= tl && q[hd] <= i - pv) hd++;
        //         if (hd <= tl) res[i] = max(res[i], vl[q[hd]]);
        //         // for (int j = max(1, i - len + 1); j <= i; j++) res[i] = max(res[i], vl[j]);
        //     }
        //     hd = 1, tl = 0;
        //     for (int i = n - pv; i > pv; i--)
        //     {
        //         if (i >= pt)
        //         {
        //             vl[i] = pre[i + pv] - qmn(max(0, i - pv - len), i - pt);
        //             while (hd <= tl && vl[q[tl]] <= vl[i]) tl--; q[++tl] = i;
        //         }
        //         else vl[i] = -inf;
        //         while (hd <= tl && q[hd] >= i + pv) hd++;
        //         if (hd <= tl) res[i] = max(res[i], vl[q[hd]]);
        //         // for (int j = max(1, i - len + 1); j <= i; j++) res[i] = max(res[i], vl[j]);
        //     }
        //     pt += L;
        // }

        ull ans = 0;
        for (int i = 1; i <= n; i++) ans ^= (ull)(res[i] * i);
        cout << ans << "\n";
    }
    return 0;
}