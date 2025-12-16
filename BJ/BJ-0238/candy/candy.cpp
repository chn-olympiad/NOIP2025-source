#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
using namespace std;
struct pc
{
    int price,id;
    bool wh;
};
pc x[100005],y[100005],av[100005];
bool cmp(pc x,pc y)
{
    return x.price < y.price;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m,ans = 0;
    long long hex = 0;
    cin >> n >> m;
    for(int i = 1;i <= n;i++)
    {
        cin >> x[i].price >> y[i].price;
        hex += x[i].price;
        x[i].id = i;
        y[i].id = i;
        x[i].wh = 1;
        av[i].id = i;
        av[i].price = x[i].price + y[i].price;
    }
    sort(x + 1,x + n + 1,cmp);
    sort(av + 1,av + n+ 1,cmp);
    if(m < av[1].price)
    {
        int cnt = 1;
        while(m >= 0 && m >= x[cnt].price)
        {
            m -= x[cnt].price;
            ans++;
            cnt++;
        }
    }
    else
    {
        if(x[1].price + x[2].price >= av[1].price)
        {
            ans = 2 * (m / av[1].price);
            m -= (m / av[1].price) * av[1].price;
            if(m >= x[1].price)
            {
                ans++;
            }
        }
        else if(hex <= av[1].price)
        {
            int cnt = 1;
            while(m >= x[cnt].price)
            {
                m -= x[cnt].price;
                ans++;
                cnt++;
            }
        }
        else
        {
            int cnt = 1;
            m -= x[cnt].price;
            x[cnt].wh = 0;
            ans ++;
            while(m >= 0 && m >= min(av[1].price,x[cnt + 1].price + x[cnt + 2].price))
            {
                if(x[cnt + 1].price + x[cnt + 2].price >= av[1].price)
                {
                    ans += 2 * (m / av[1].price);
                    m -=  (m / av[1].price)* av[1].price;
                    for(int j = 1;j <= n;j++)
                    {
                        if(av[1].id == x[j].id)
                        {
                            x[j].wh = 1 - x[j].wh;
                        }
                    }
                }
                else
                {
                    cnt++;
                    m -= x[cnt].price;
                    x[cnt].wh = 0;
                    ans++;
                }
            }
            int minn = 1000050000;
            for(int j = 1;j <= n;j++)
            {
                if(x[j].wh)
                {
                    if(x[j].price < minn)
                    {
                        minn = x[j].price;
                    }
                }
                else
                {
                    if(y[x[j].id].price < minn)
                    {
                        minn = y[x[j].id].price;
                    }
                }
            }
            if(m >= minn)
            {
                m -= minn;
                ans++;
            }
        }
    }
    cout << ans << endl;
    return 0;
}