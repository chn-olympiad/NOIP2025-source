#include <iostream>
using namespace std;
struct candy
{
    int price[2];
    bool flag = false;
} a[100005];

int find_min(int n)
{
    int minp = 1000000005,pos;
    for (int i = 1; i <= n; i++)
        if (a[i].price[a[i].flag] < minp)
        {
            pos = i;
            minp = a[i].price[a[i].flag];
        }
    return pos;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m,minxy=2000000005,ans = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i].price[0] >> a[i].price[1];
        if (a[i].price[0]+a[i].price[1] < minxy)
            minxy = a[i].price[0] + a[i].price[1];
    }
    ans += m/minxy*2;
    m %= minxy;
    while (true)
    {
        int pos = find_min(n);
        if (a[pos].price[a[pos].flag] > m)
            break;
        else
        {
            m -= a[pos].price[a[pos].flag];
            ans++;
            a[pos].flag = !a[pos].flag;
        }
    }
    cout << ans;
    return 0;
}