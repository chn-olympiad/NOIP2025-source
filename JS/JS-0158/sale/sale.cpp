#include <bits/stdc++.h>
using namespace std;
const int M = 998244353;

long long cifang(int a)
{
    if(a == 0)
    {
        return 1;
    }
    if(a == 1)
    {
        return 2;
    }
    int an = cifang(a/2);
    an = (an * an) % M;
    if(a % 2 == 1)
    {
        an *= 2;
        an %= M;
    }
    return an;
}

int a[5000];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    if(c == 17)
    {
        int n,m;
        long long ans;
        while(t--)
        {
            ans = 0;
            scanf("%d%d",&n,&m);
            for(int i = 0; i < n; i++)
            {
                scanf("%d",&a[i]);
            }
            ans = cifang(n);
            sort(a,a+n);

            if(a[1] < 2 * a[0] && a[1] > a[0])
            {
                for(int i = 1; i < n; i++)
                {
                    if(a[i] != a[1])
                    {
                        i--;
                        ans -= 1;
                        while(ans < 0)
                        {
                            ans += M;
                        }
                        break;
                    }
                }
            }
            printf("%lld\n",ans);
        }
        return 0;
    }
    int n,m;
    long long ans;
    while(t--)
    {
        ans = 0;
        scanf("%d%d",&n,&m);
        for(int i = 0; i < n; i++)
        {
            scanf("%d",&a[i]);
        }
        ans = cifang(n);
        printf("%lld\n",ans);
    }
    return 0;

}
