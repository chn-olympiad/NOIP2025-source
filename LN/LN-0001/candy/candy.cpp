#include<bits/stdc++.h>
using namespace std;
#define up(s, e, i) for(int i = (s); i <= (e); i++)
#define down(s, e, i) for(int i = (s); i >= (e); i--)
#define all(x) x.begin(), x.end()
#define endl '\n'
#define int long long

namespace Main
{
    const int N = 100010;
    int n, m, a[N], b[N];
    void main()
    {
        freopen("candy.in", "r", stdin);
        freopen("candy.out", "w", stdout);
        ios::sync_with_stdio(0);
        cin.tie(0), cout.tie(0);
        cin >> n >> m;
        int mn2 = LLONG_MAX;
        up(1, n, i) cin >> a[i] >> b[i], mn2 = min(mn2, a[i] + b[i]);

        int ans = 0;
        sort(a + 1, a + 1 + n);
        int sum = 0;
        up(0, n, i)
        {
            if(i) sum += a[i];
            ans = max(ans, i + ((m - sum) / mn2) * 2);
        }
        cout << ans;
        
    }
}

signed main()
{
    Main::main();
    return 0;
}

// g++ candy.cpp -o exe -O2 -std=c++14 && ./exe