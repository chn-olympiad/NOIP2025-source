#include<cstdio>
#include<algorithm>
using namespace std;

struct Candy
{
    int x , y;
    friend bool operator<(const Candy &a , const Candy &b)
    {
        return a.x < b.x;
    }
}a[100010];

int main()
{
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    int n , minn = 2e9;
    long long m;
    scanf("%d%lld" , &n , &m);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d%d" , &a[i].x , &a[i].y);
        minn = min(minn , a[i].x + a[i].y);
    }
    sort(a + 1 , a + n + 1);
    long long ans = m / minn * 2 , sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += a[i].x;
        ans = max(ans , i + (m - sum) / minn * 2);
    }
    printf("%lld\n" , ans);
    return 0;
}
