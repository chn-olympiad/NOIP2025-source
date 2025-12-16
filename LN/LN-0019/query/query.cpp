#include <bits/stdc++.h>
using namespace std;
#define int long long
__int128 mod = 1;
int n,a[50010];
__int128 ans[50010];
__int128 sum[50010];
void print(__int128 x)
{
    string s;
    if(x == 0)
        cout << 0;
    else
    {
        while(x)
        {
            //cout << "!" << endl;
            s.push_back((x % 10) + '0');
            x /= 10;
        }
        reverse(s.begin(),s.end());
        cout << s;
    }
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    for(int i = 1;i <= 64;i++)
        mod *= 2;
    cin >> n;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }

    int q;
    cin >> q;
    while(q--)
    {
        int L,R;
        cin >> L >> R;
        for(int i = 1;i <= n;i++)
            ans[i] = -1e24;
        for(int len = L;len <= R;len++)
        {
            for(int l = 1;l + len - 1 <= n;l++)
            {
                int r = l + len - 1;
                //cout << l << " " << r << endl;
                for(int i = l;i <= r;i++)
                {
                    ans[i] = max(ans[i],sum[r] - sum[l - 1]);
                }
            }
        }
        __int128 ret = 0;
        for(__int128 i = 1;i <= n;i++)
        {
            ret = ret ^ ((i * ans[i]) % mod);
        }
        print((ret + mod) % mod);
        cout << '\n';
    }
}
