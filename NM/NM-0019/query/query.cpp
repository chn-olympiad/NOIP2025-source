#include <iostream>
#include <vector>
#include <algorithm>
#define ull unsigned long long
using namespace std;

const ull mod = 1.84467e+19;

int n, Q;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    cin >> n;
    vector<int> a(n + 1, 0), k(n + 1, -0x3f3f3f3f);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        a[i] += a[i-1];
    }
    cin >> Q;
    for (int q = 1; q <= Q; q++)
    {
        int L, R;
        ull ans = 0;
        cin >> L >> R;
        for (int i = 1; i <= n; i++)
        {
            for (int l = 1; l <= i; l++)
            {
                for (int r = l; r <= n; r++)
                {
                    if (r - l + 1 >= L and r - l + 1 <= R and r >= i)
                    {
                        k[i] = max(k[i], a[r] - a[l - 1]);
                    }
                }
            }
            ans ^= ((ull)i * (ull)k[i]) % mod;
        }
        cout << ans << '\n';
        k.clear();
        k.resize(n + 1, -0x3f3f3f3f);
    }
    return 0;
}