#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4+3;
int n, q;
ll a[N];
ll st[18][N];

ll getmx(int l, int r)
{
    int u = log2(r-l+1);
    if(l == r) return a[l];
    return max(st[u][l], st[u][r-(1<<u)+1]);
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    a[0] = 0;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i];
        a[i] += a[i-1];
        st[0][i] = a[i];
    }
    for(int u = 1; u < 18; u++)
    {
        for(int i = 1; i+(1<<u)-1 <= n; i++) st[u][i] = max(st[u-1][i], st[u-1][i+(1<<(u-1))]);
    }
    cin >> q;
    while(q--)
    {
        int l, r;
        cin >> l >> r;
        ull ans = 0;
        for(int i = 1; i <= n; i++)
        {
            ll mx = -1e18;
            for(int ft = max(1, i-r+1); ft <= i; ft++)
            {
                int edl = min(max(i, ft+l-1), n), edr = min(ft+r-1, n);
                if(edl > edr || edr < i) continue;
                mx = max(mx, getmx(edl, edr)-a[ft-1]);
            }
            // if(mx < 0) ans ^= (ull)i*(ull)((((ull)1<<(ull)63)+mx+((ull)1<<(ull)63)));
            ans ^= (ull)(i*mx);
        }
        cout << ans << '\n';
    }
    return 0;
}