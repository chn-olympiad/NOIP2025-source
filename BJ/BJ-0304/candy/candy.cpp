#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,mm,ans,anss,it,itt;
int minsum = 2e9;
struct money
{
    int x,y,t;
};
int cmp(money a,money b)
{
    if(a.x < b.x)return 1;
    else if(a.x == b.x)return a.y <= b.y;
    else return 0;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    mm = m;
    vector<money>a(n+1);
    vector<money>aa(n+1);
    vector<int>b;
    for(int i = 1;i <= n;i++)
    {
        scanf("%lld%lld",&a[i].x,&a[i].y);
        aa[i].x = a[i].x,aa[i].y = a[i].y;

    }
    sort(a.begin()+1,a.end(),cmp);
    for(int i = 1;i <= n;i++)
    {
        if(a[i].x + a[i].y <= minsum)
        {
            minsum = a[i].x + a[i].y;
            it = i;
        }
    }
    for(int i = 1;i < it;i++)
    {
        m -= a[i].x;
        if(m >= 0)
        {
            ans++;
            a[i].t = 1;
        }
        if(m == 0)
        {
            break;
        }
    }
    while(m-minsum >= 0)
    {
        m -= minsum;
        ans+=2;
    }
    if(n == 1&&m - a[1].x > 0)ans++;
    else
    {
        for(int i = 1;i < it;i++)
            b.push_back(a[i].y);
        b.push_back(a[it].x);
        sort(b.begin(),b.end());
        for(int i = 0;i < it;i++)
        {
            m-=b[i];
            if(m >= 0)ans++;
            else
                break;
        }
    }





    while(mm-minsum >= 0)
    {
        mm -= minsum;
        anss+=2;
    }
    if(n == 1&&mm - a[1].x > 0)anss++;
    else
    {
        sort(aa.begin()+1,aa.end(),cmp);
        for(int i = 1;i <= n;i++)
        {
            mm-=aa[i].x;
            if(mm >= 0)anss++;
            else
                break;
        }
    }
    ans = max(ans,anss);
    printf("%lld",ans);
    return 0;
}
