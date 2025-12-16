#include<bits/stdc++.h>
#define int long long
using namespace std;
int n , q , a[50005] , l[1030] , r[1030] , sum[3005][3005] , maxs[3005][3005] , pt , ans;
unsigned long long ctt , anss;
signed main()
{
    freopen("query.in" , "r" , stdin);
    freopen("query.out" , "w" , stdout);
    ios::sync_with_stdio(0);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    for(int i = 1 ; i <= n ; i++)
    {
        cin >> a[i];
    }
    cin >> q;
    for(int i = 1 ; i <= q ; i++)
    {
        cin >> l[i] >> r[i];
    }
    if(n <= 3000 && q <= 50)
    {
        for(int i = 1 ; i <= n ; i++)
        {
            sum[i][i] = maxs[i][i] = a[i];
            for(int j = i + 1 ; j <= n ; j++)
            {
                sum[i][j] = sum[i][j - 1] + a[j];
                maxs[i][j] = max(maxs[i][j - 1] , sum[i][j]);
            }
        }
        for(int i = 1 ; i <= q ; i++)
        {
            anss = 0;
            for(int j = 1 ; j <= n ; j++)
            {
                ans = -1000000007;
                for(int k = max(1ll , j - r[i] + 1) ; k <= j ; k++)
                {
                    pt = max(k + l[i] - 1 , j);
                    if(pt > n)
                    {
                        continue;
                    }
                    if(pt == n)
                    {
                        ans = max(ans , sum[k][pt]);
                        continue;
                    }
                    ans = max(ans , sum[k][pt] + max(maxs[pt + 1][min(k + r[i] - 1 , n)] , 0ll));
                }
                ctt = ans;
                anss ^= ctt * j;
            }
            cout << anss << '\n';
        }
    }
    return 0;
}