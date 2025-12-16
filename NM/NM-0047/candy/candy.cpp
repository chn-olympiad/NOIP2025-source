#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>

#define ll long long

using namespace std;

struct price
{
    ll p;
    double w;
    int c;
};

bool operator<(price a,price b)
{
    return a.w < b.w;
}

ll ans=0;
ll n,m;
ll pricesx[100006];
ll pricesy[100006];
ll pricesmulti[100006];
vector<price> prices;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    //Input
    scanf("%lld%lld",&n,&m);
    for (int i=0;i<n;i++)
    {
        scanf("%lld%lld",&pricesx[i],&pricesy[i]);
        pricesmulti[i] = pricesx[i] + pricesy[i];
        price new_price = {pricesx[i],double(pricesx[i]),1};
        prices.push_back(new_price);
        new_price = {pricesmulti[i],double(pricesmulti[i])/2,2};
        prices.push_back(new_price);
    }

    //Sort
    sort(prices.begin(),prices.end());

    //Simulate
    queue<price> q;
    for (int i=0;i<prices.size();i++) q.push(prices[i]);
    while (!q.empty())
    {
        price current = q.front();
        if (m >= current.p)
        {
            ans += current.c;
            m -= current.p;
            if (current.c == 1) q.pop();
        } else {
            q.pop();
        }
    }

    //Output
    printf("%lld",ans);

    return 0;
}
