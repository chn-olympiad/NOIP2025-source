#include<bits/stdc++.h>
using namespace std;
#define x first
#define y second
int n;
long long m;
pair<long long,long long>c[100005];
long long Mi = 1e10;
int Mid;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    long long mm = m;
    for (int i = 1;i <= n; i++)
        scanf("%lld%lld",&c[i].x,&c[i].y);
    sort(c + 1,c + 1 + n);
    for (int i = 1; i <= n; i++)
        if (c[i].x + c[i].y < Mi)
            Mid = i,Mi = c[i].x + c[i].y;
    // for (int i = 1;i <= n; i++)
    //     printf("%lld %lld\n",c[i].x,c[i].y);
    // printf("%lld-%d\n",Mi,Mid);
    long long sum = 0,ans = 0;
    long long cnt = (m / Mi);
    sum = cnt * 2;
    m -= cnt * Mi;
    bool flag = 0;
    if (m >= c[Mid].x)
    {
        sum++;
        m -= c[Mid].x;
        flag = 1;
    }
    ans = sum;
    long long num = 0;
    for (int i = 1;i <= n; i++)
    {
        if (i == Mid)
            continue;
        num += c[i].x;
        if (num > mm)
            break;
        if (m >= num)
        {
            ans = max(ans,sum + (i > Mid ? i - 1:i));
            continue;
        }
        long long lm = m,lnm = num;
        if (flag)
            lm += c[Mid].x;
        if (lm >= num)
        {
            ans = max(ans,sum + (i > Mid ? i - 1:i) - flag);
            continue;
        }
        lnm -= m;
        long long cn = (num - lm) / Mi;
        lnm -= cn * Mi;
        bool fnl = 0;
        if (lnm > lm + c[Mid].y)
            cn++;
        if (lnm <= lm + c[Mid].y && lnm != 0)
            fnl = 1;
        ans = max(ans,sum + (i > Mid ? i - 1:i) - cn * 2 - fnl - flag);
        // if (i == 6)
        // {
        //     printf("%lld %lld %lld %lld %lld\n",sum,num,cn,fnl,flag);
        // }
    }
    printf("%lld",ans);
    return 0;
}