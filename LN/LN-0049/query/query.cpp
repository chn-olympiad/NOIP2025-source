#include<bits/stdc++.h>
using namespace std;



long long n , a[50005] ,q , qzh[50005] , zz = 1 , ans;

struct node
{
    long long val , qd , zd;
}zdz[50005];

long long cmp(node a , node b)
{
    return a.val > b.val;
}

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i = 1 ; i <= n ; i++)
    {
        scanf("%lld",&a[i]);
        qzh[i] = qzh[i - 1] + a[i];
    }
    scanf("%lld",&q);
    for(int i = 1 ; i <= q ; i++)
    {
        long long L , R;
        scanf("%lld%lld",&L , &R);
        for(int j = L ; j <= n;j++)
        {
            zdz[zz].val = qzh[j] - qzh[j - L];
            zdz[zz].qd = j - L;
            zdz[zz].zd = j;
            zz++;
        }
        sort(zdz + 1 , zdz + 1 + n - L + 1 , cmp);
        for(int j = 1 ; j <= n ; j++)
        {
            for(int k = 1 ; k <= n - L + 1 ; k++)
            {
                if(j >= zdz[k].qd && j <= zdz[k].zd)
                {
                    ans ^= zdz[k].val * j;
                    break;
                }
            }
        }
        printf("%lld",ans);
        ans = 0;
    }
    return 0;
}
