#include <bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int N = 5e4 + 5;
int a[N], s[N];
signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int n;
    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
    int q;
    cin >> q;
    unsigned long long mod = pow(2, 64);
    while(q--)
    {
        int L, R;
        cin >> L >> R;
        int sx = 0;
        for(int i = 1; i <= n; i++)
        {
            int ans = 0;
            for(int len = L; len <= R; len++)
                for(int l = 1; l + len - 1 <= n; l++)
                {
                    int r = l + len - 1;
                    if(r - l + 1 > R || r - l + 1 < L) continue;
                    ans = max(ans, s[r] - s[l - 1]);
                }
            if(sx) sx ^= (i * ans) % mod;
            else sx = (i * ans) % mod;
        }
        cout << sx << '\n';
    }
    return 0;
}