#include <bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f3f
#define bit(n, i) (((n) >> (i)) & 1)
using namespace std;
typedef long long LL;

int n, q;
int a[50004];
LL sm[50004];
int main()
{
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("query1.in", "r", stdin);
	//freopen("query.out", "w", stdout);
	cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i], sm[i] = sm[i - 1] + a[i];
    }
    cin >> q;
    while (q--)
    {
        int l, r;
        cin >> l >> r;
        unsigned long long ans = 0;
        for (int u = 1; u <= n; u++)
        {
            LL nans = -inf;
            for (int i = 1; i <= n; i++)
                for (int j = i + 1; j <= n; j++)
                    if (l <= j - i + 1 && j - i + 1 <= r && i <= u && u <= j)
                        nans = max(nans, sm[r] - sm[l - 1]);
            ans ^= (unsigned long long)nans * u;
        }
        cout << ans << "\n";
    }
	return 0;
}
