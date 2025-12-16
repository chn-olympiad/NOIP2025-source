#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
using namespace std;
int a[50005],l[1030],r[1030],k[50005];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q;
    cin >> n;
    const long long da = (long long)pow(2,64);
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
    }
    cin >> q;
    for(int i = 1;i <= q;i++)
    {
        cin >> l[i] >> r[i];
        for(int j = 1;j <= n;j++)
        {
            for(int z = max(1,j - l[i] + 1);z <= j;j++)
            {
                int cnt = 0;
                for(int x = z;x <= z + l[i];x++)
                {
                    cnt += l[x];
                }
                if(cnt > k[j])
                {
                    k[j] = cnt;
                }
            }
            k[j] %= da;
        }
        long long ans = k[1];
        for(int j = 2;j <= n;j++)
        {
            ans = ans ^ k[j];
        }
        cout << ans << endl;
    }
    return 0;
}
