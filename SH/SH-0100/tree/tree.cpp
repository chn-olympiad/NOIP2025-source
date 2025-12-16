#include <bits/stdc++.h>
using namespace std;
const int maxn = 8005;
vector <int> ss [maxn];
int nv [maxn];
unsigned int dfs (int cur, int &st)
{
    unsigned int x = 1 << nv [cur];
    for (int nxt : ss [cur])
    {
        auto ret = dfs (nxt, st);
        x = x | ret;
    }
    st += __builtin_ctz (~x);
    return x;
}
int main (void)
{
    freopen ("tree.in", "r", stdin);
    freopen ("tree.out", "w", stdout);
    int t; scanf ("%d", &t);
    while (t--)
    {
        int n, m;
        int i, f, c = 0;
        scanf ("%d%d", &n, &m);
        for (i=1; i<=n; i++) ss [i] .clear ();
        for (i=2; i<=n; i++)
        scanf ("%d", &f), c += (f == 1) ? 1 : 0,
        ss [f] .push_back (i);
        if (m <= 2)
        {
            if (n == 1) puts ("1");
            else if (c == n-1) printf ("%d\n", n+1);
            else printf ("%d\n", (n-1) + (n-c+2));
        }
        else
        {
            int M, k = 0;
            for (M=0; M<(1<<3*n); M++)
            {
                int i;
                for (i=1; i<=n; i++) nv [i] = (M >> i*3-3) & 7;
                int res = 0; dfs (1, res);
                k = max (k, res);
            }
            printf ("%d\n", k);
        }
    }
}
