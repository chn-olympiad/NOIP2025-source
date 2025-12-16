#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int MAXN = 50002;
typedef unsigned long long ull;

int n,q;
ll a[MAXN];
ll sum[MAXN];
ll ans[MAXN];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    cin >> n;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }

    cin >> q;
    while(q--)
    {
        int L,R;
        cin >> L >> R;
        for(int i = 1;i <= n;i++) ans[i] = -0x3f3f3f3f3f3f3f3fll;
        for(int l = 1;l <= n;l++)
        {
            for(int r = l + L - 1;r <= n;r++)
            {
                if(r - l + 1 > R) break;
                ll v = sum[r] - sum[l - 1];
                for(int i = l;i <= r;i++)
                    ans[i] = max(ans[i],v);
            }
        }

        ull sum = 0;
        for(int i = 1;i <= n;i++)
            sum ^= ((ull)i * (ull)ans[i]);
        cout << sum << '\n';
    }

    return 0;
}
