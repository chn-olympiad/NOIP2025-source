#include <bits/stdc++.h>
using namespace std;

int money[1000005] = {0};
int x[100005];
int y[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;

    int dbm = 2000000000;
    scanf("%d%lld",&n,&m);

    for(int i = 0; i < n; i++)
    {
        scanf("%d%d",&x[i],&y[i]);
        dbm = min(dbm,x[i] + y[i]);
    }

    if(n <= 1000)
    {
        for(int j = 1; j <= m; j++)
        {
            money[j] = j / dbm * 2;
        }
        sort(x,x + n);
        for(int i = 0; i < n; i ++)
        {
            if(x[i] > dbm)
            {
                break;
            }
            for(int j = m; j >= x[i]; j --)
            {
                money[j] = max(money[j-x[i]] + 1,money[j]);
            }
        }
        printf("%d",money[m]);
        return 0;
    }
    if(n > 1000)
    {
        bool flag = 0;
        for(int i = 0; i < n; i++)
        {
            if(x[i] != y[i])
            {
                flag = 1;
                break;
            }
        }
        if(flag == 0)//teA
        {
            long long ans = m / (dbm / 2);
            printf("%lld",ans);
            return 0;
        }
        //teshuxingzhiB buyidingguo
        sort(x,x + n);
        int ab = 0;
        for(int i = 0; i < n; i ++)
        {
            if(x[i] <= (dbm / 2))
            {
                m -= x[i];
                ab ++;
                continue;
            }
            ab += m / dbm;
            m %= dbm;
            if(x[i] > dbm)
            {
                break;
            }
            for(int j = m; j >= x[i]; j --)
            {
                money[j] = max(money[j-x[i]] + 1,money[j]);
            }
        }
        printf("%d",money[m] + ab);
        return 0;
    }//printfsizeofmoney

    return 0;
}
