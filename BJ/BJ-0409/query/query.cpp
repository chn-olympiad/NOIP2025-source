#include <iostream>

using namespace std;

#define MAXN 50005
#define int unsigned long long

int n, q;
int a[MAXN];

void solve(int l, int r)
{
    int tot = 0;
    for(int i = 1; i <= n; i ++)
    {
        long long mx = -1e18;
        for(int j = 1; j <= i; j ++)
        {
            for(int k = max(j + l - 1, i); k <= j + r - 1; k ++)
            {
                long long s = 0;
                for(int p = j; p <= k; p ++)  s += a[p];
                mx = max(mx, s);
            }
        }
        mx *= i;
        unsigned long long h = mx;
        tot ^= h;
    }
    cout << tot << endl;
}

signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    cin >> n;
    for(int i = 1; i <= n; i ++)  cin >> a[i];
    cin >> q;
    for(int i = 1; i <= q; i ++)
    {
        int l, r;
        cin >> l >> r;
        solve(l, r);
    }
    return 0;
}
