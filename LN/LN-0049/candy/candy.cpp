#include<bits/stdc++.h>
using namespace std;

long long n , m , mb , ans, zx = 99999999 , qd , pj;

struct node
{
    long long a , b , bh;
}tg[100005];

long long cmp1(node a , node b)
{
    return a.a < b.a;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n , &m);
    for(int i = 1 ; i <= n ; i++)
    {
        scanf("%lld%lld",&tg[i].a , &tg[i].b);
        tg[i].bh = i;
        if(tg[i].a + tg[i].b < zx)
        {
            mb = i;
            qd = tg[i].a;
            zx = tg[i].a + tg[i].b;
        }
        if(tg[i].a + tg[i].b == zx)
        {
            if(qd > tg[i].a)
            {
                qd = tg[i].a;
                mb = i;
                zx = tg[i].a + tg[i].b;
            }
        }
    }
  //  printf("%lld %lld\n",mb,zx);
    sort(tg + 1 , tg + 1 + n , cmp1);
/*
    for(int i = 1 ; i <= n ; i++)
    {
        printf("%lld %lld %lld\n",tg[i].a , tg[i].b , tg[i].bh
               );
    }
*/
    for(int i = 1 ; i <= n ; i++)
    {
        if(tg[i].bh == mb || (tg[i].a > zx/2 && m > zx))
        {
            if(m < zx)
            {
                break;
            }
            ans += (m / zx) * 2;
            m %= zx;
        }

        if(m >= tg[i].a)
        {
    //        printf("no\n");
            ans++;
            m -= tg[i].a;
        }
      //  printf("%lld\n",ans);


    }
    printf("%lld",ans);
    return 0;
}
