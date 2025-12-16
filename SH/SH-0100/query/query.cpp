#include <bits/stdc++.h>
using namespace std;

// fastio
#define gc getchar_unlocked
template <typename T> T readt (void)
{
    T ret = 0; char ch;
    do ch = gc (); while (ch < '0' || ch > '9');
    do ret = ret * 10 + ch - '0', ch = getchar ();
    while (ch >= '0' && ch <= '9');
    return ret;
}
template <typename T> T readneg (void)
{
    T ret = 0; char ch; bool neg = false;
    do ch = gc (); while (ch < '-' || ch > '9');
    if (ch == '-') neg = true, ch = gc ();
    do ret = ret * 10 + ch - '0', ch = getchar ();
    while (ch >= '0' && ch <= '9');
    return neg ? -ret : ret;
}
#define readint readt<int>
#define rnegint readneg<int>
typedef long long ll;
#define readll readt<ll>

typedef uint64_t ull;

const int maxn = 50024;
const int maxlg = 16;
ll pre [maxn], ans [maxn]; int st [maxlg] [maxn], sq [maxlg] [maxn];
int qst (int l, int r)
{
    int lg = __lg (r-l+1), len = 1<<lg;
    int v1 = st [lg] [l], v2 = st [lg] [r-len+1];
    if (pre [v1] >= pre [v2]) return v1;
    else return v2;
}
int qsq (int l, int r)
{
    int lg = __lg (r-l+1), len = 1<<lg;
    int v1 = st [lg] [l], v2 = st [lg] [r-len+1];
    if (pre [v1] < pre [v2]) return v1;
    else return v2;
}
struct Segment { int l, r; ll ans; };
int main (void)
{
    #ifndef __DEBUG_AAA
    freopen ("query.in", "r", stdin);
    freopen ("query.out", "w", stdout);
    #endif
    int n = readint (), i, j;
    for (i=1; i<=n; i++)
        pre [i] = pre [i-1] + rnegint (), st [0] [i] = sq [0] [i] = i;
    for (j=1; j<maxlg; j++)
    for (i=1; i<=n-(1<<j)+1; i++)
    {
        int v1 = st [j-1] [i], v2 = st [j-1] [i+(1<<j-1)];
        if (pre [v1] >= pre [v2]) st [j] [i] = v1;
        else st [j] [i] = v2;
        sq [j] [i] = v1 + v2 - st [j] [i];
    }
    int q = readint ();
    while (q--)
    {
        vector <Segment> segs; segs.reserve (n);
        int L, R; L = readint (); R = readint ();
        ll la = 0, lr = 0; int l, r;
        for (l=1; l+L-1<=n; l++)
        {
            // r = qst (l+L-1, min (l+R-1, n));
            // ll ca = pre [r] - pre [l-1];
            // #ifdef __DEBUG_AAA
            // cerr << "l=" << l << " r=" << r << endl;
            // #endif
            // segs.push_back ({l, r, ca});
            int pl = l-1;
            r = l+L-2; ll ca; do
            {
                r = qst (min (r+1, n), min (l+R-1, n));
                ca = pre [r] - pre [l-1];
                #ifdef __DEBUG_AAA
                cerr << "l=" << l << " r=" << r << endl;
                #endif
                segs.push_back ({pl+1, r, ca});
                pl = r;
                if (l <= r-L)
                {
                    int pl = qsq (l, r-L);
                    if (pre [pl] <= pre [l-1])
                    {
                        #ifdef __DEBUG_AAA
                        cerr << "pl=" << pl << endl;
                        #endif
                        break;
                    }
                }
            } while (r < l+R-1 && r < n);
        }
        #ifndef TEST_SPEED
        for (i=1; i<=n; i++) ans [i] = LLONG_MIN;
        // reverse (segs.begin (), segs.end ());
        int ml = n+1;
        for (auto seg : segs)
        {
            for (i=seg.l; i<=seg.r; i++)
            ans [i] = max (ans [i], seg.ans);
        }
        ull out = 0;
        for (i=1; i<=n; i++)
        {
            #ifdef __DEBUG_AAA
            cerr << ans [i] << ' ';
            #endif
            ull x = i, y = ans [i];
            out ^= x * y;
        }
        #ifdef __DEBUG_AAA
        cerr << endl;
        #endif
        printf ("%lu\n", out);
        #endif
    }
}
