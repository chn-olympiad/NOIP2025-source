#include <bits/stdc++.h>

using namespace std;
struct candy
{
    long long x,y,gong;
}a[100005];
bool cmp(candy a,candy b)
{
    return a.gong < b.gong;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long diyi[100005];
    long long gong[100005];
    long long ans,ans1 = 0;
    long long n,m,sum = 0;
    scanf("%lld%lld",&n,&m);

    for(long long i = 0;i < n;i++)
    {
        scanf("%lld%lld",&a[i].x,&a[i].y);
        diyi[i] = a[i].x;
        a[i].gong = a[i].x + a[i].y;
    }
    sort(a,a + n,cmp);
    diyi[n] = a[0].y;
    sort(diyi,diyi + n);


    long long p = 0;
    for(long long i = 0;i <= n;i++)
    {
        if(a[0].x==diyi[i])
            p = i;
            break;
    }
    for(long long i = n;i > p + 1;i--)
    {
        if(diyi[i]<diyi[i - 1])
        {
            swap(diyi[i],diyi[i - 1]);
        }
    }
    long long max1 = 0;
    if(a[0].gong <= m)
    ans = m / a[0].gong;
    long long sheng = m - ans * a[0].gong;
    long long sheng0 = sheng;
    for(int i = 0;i <= ans;i++)
    {
        ans1 = 0;
        sheng = sheng0 + i * a[0].gong;
        for(int j = 0;j <= n;j++)
        {
            if(sheng >= diyi[j])
            {
                ans1++;
                sheng -=diyi[j];
            }
        }
        if(ans1 + (ans - i) * 2 > max1)
        {
            max1 = ans1 + (ans - i) * 2;
        }
    }
    cout<<max1;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
