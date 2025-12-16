#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
int n,q;
int a[200010];
long long sum[200010];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin >> n;
    for(int i = 1;i <= n;i ++)
    {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    cin>>q;
    for(int i = 1;i <= q;i ++)
    {
        int L,R;
        cin>>L>>R;
        int rans = 0;
        for(int k = 1;k <= n;k++)
        {
            long long ans = -0x7f7f7f7f7f7f7f7f;
            for(int l = 1;l <= k;l ++)
            {
                for(int r = max(l,k);r <= n && r - l + 1 <= R;r ++)
                {
                    if(r - l + 1 >= L && r - l + 1 <= R && l <= k && r>=k)
                    {
                        ans = max(ans,sum[r] - sum[l - 1]);
                    }
                }
            }
            rans ^= ((unsigned long long)ans * k);
        }
        cout<<rans<<"\n";
    }
    return 0;
}