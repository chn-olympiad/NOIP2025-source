#include<bits/stdc++.h>
using namespace std;

int n;
long long as[50010];
long long qzh[50010];
int q;
int ll, rr;

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for(int i=1;i<=n;i++)
    {
        scanf("%lld", &as[i]);
        qzh[i] = qzh[i-1]+as[i];
    }
    scanf("%d", &q);
    for(int i=1;i<=q;i++)
    {
        scanf("%d%d", &ll, &rr);
        unsigned long long ans = 0;
        for(unsigned long long j=1;j<=n;j++)
        {
            long long k = LLONG_MIN;
            for(int l=1;l<=n;l++)
            {
                for(int r=l+ll-1;r<=min(n, l+rr-1);r++)
                {
                    if(l <= j && j <= r)
                    {
                        k = max(k, qzh[r]-qzh[l-1]);
                    }
                }
            }
            ans = ans xor (j*k);
        }
        cout << ans << endl;
    }
}
