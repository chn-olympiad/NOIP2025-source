#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct candy
{
    ll x;
    ll y;
}candies[100001];

bool cmp(candy a,candy b)
{
    return a.x < b.x;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    //处理数据
    int num;
    ll money;
    int ans = 0;
    cin >> num >> money;
    ll average = 1000000000;
    int averagepos;
    for(int i = 1;i <= num;++i)
    {
        cin >> candies[i].x >> candies[i].y;
        if(average >= (candies[i].x+candies[i].y)/2)
        {
            averagepos = i;
            average = (candies[i].x+candies[i].y)/2;
        }
    }
    ll ax = candies[averagepos].x,ay = candies[averagepos].y;

    sort(candies,candies+num,cmp);
    int lasti;
    for(int i = 1;i <= num;++i)
    {
        if(candies[i].x > average||money < candies[i].x) break;
        money -= candies[i].x;
        ++ans;
        lasti = i;
    }
    for(int i = 1;;++i)
    {
        if(i % 2 != 0)
        {
            if(money < ax) break;
            money -= ax;
            ++ans;
        }
        else
        {
            if(money < ay) break;
            money -= ay;
            ++ans;
        }
    }
    cout << ans;

    fclose(stdin);
    fclose(stdout);
    return 0;
}
