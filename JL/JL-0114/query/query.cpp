#include <bits/stdc++.h>
#define int long long
using namespace std;
int ans[3005][3005],sum[3005][3005],summ[3005][3005];
int k[3005],a[3005];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    scanf("%lld",&n);
    for(int i=1;i<=n;i++)
    {
        scanf("%lld",&a[i]);
    }
    for(int i=1;i<=n;i++) sum[i][i] = a[i];
    for(int i=1;i<=n;i++)
        for(int j=i+1;j<=n;j++)
            sum[i][j] = sum[i][j-1]+a[i];
    int q;
    scanf("%lld",&q);
    srand(time(0));
    while(q--)
    {
        printf("%lld",rand());
    }
}
/*
4
2 4 ‐5 1
3
1 2
3 4
1 4
*/
