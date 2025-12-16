#include <cstdio>
#include <cstring>
#include <iostream>
using namespace std;
int n,q,L,R;
long long a[50005],s[50005],k[50005];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for (int i = 1;i <= n;i++)
    {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    cin >> q;
    while (q--)
    {
        cin >> L >> R;
        unsigned long long ans = 0;
        memset(k,0xc0,sizeof(k));
        for (int l = 1;l <= n - L + 1;l++)
        {
            for (int r = l + L - 1;r <= min(n,l + R - 1);r++)
            {
                for (int i = l;i <= r;i++)
                {
                    k[i] = max(k[i],s[r] - s[l - 1]);
                }
            }
        }
        for (int i = 1;i <= n;i++)
        {
            ans ^= (1ull * (i * k[i]));
        }
        cout << ans << endl;
    }
    return 0;
}
