#include<iostream>

#include<cstdio>

#include<algorithm>

using namespace std;

const int N = 1e5+99;

struct cd
{
    int p , el , id;
    bool f;
}a[N*2];

int n , cnt , mp[N*2];

long long b[N] , m , ans;

bool cmp(cd x , cd y)
{
    return x.p < y.p;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d",&n);
    scanf("%lld",&m);
    for (int i = 0;i <= 2*n+1;i++)
    {
        a[i] = {0,0,i,false};
    }
    for (int i = 1;i <= n;i++)
    {
        scanf("%d%lld" , &a[i].p , &b[i]);
        if (a[i].p < b[i])
        {
            cnt++;
            a[n+cnt].p = b[i];
            a[n+cnt].el = i;
            a[i].el = n+cnt;
        }
        a[i].f = true;
        b[i] += a[i].p;
    }
    sort(a+1,a+1+n+cnt,cmp);
    sort(b+1,b+1+n);
    for (int i = 0;i <= n+cnt;i++)
    {
        mp[a[i].id] = i;
    }
    int i = 1 , j = 1;
    while(m > 0 && (i <= n+cnt || j <= n))
    {
        if (m < b[j])
        {
            j = n+1;
        }
        if (m < a[i].p)
        {
            i = n+cnt+1;
        }
        if (!(i <= n+cnt || j <= n))
        {
            break;
        }
        if (j > n && a[i].f == true)
        {
            ans++;
            m -= a[i].p;
            a[mp[a[i].el]].f = true;
            //printf("res1:%d %lld %d %lld\n",a[i].id,m,a[i].p,ans);
            i++;
        }
        else if (i > n+cnt || a[i].f == false)
        {
            ans += (m/b[j])*2;
            m %= b[j];
            //printf("res2:%lld %lld %lld\n",b[j],m,ans);
            j=n+1;
        }
        else
        {
            if (a[i].p*2 < b[j])
            {
                ans++;
                m -= a[i].p;
                a[mp[a[i].el]].f = true;
                //printf("res1:%d %lld %d %lld\n",a[i].id,m,a[i].p,ans);
                i++;
            }
            else
            {
                ans += (m/b[j])*2;
                m %= b[j];
                //printf("res2:%lld %lld %lld\n",b[j],m,ans);
                j=n+1;
            }
        }
    }
    printf("%lld",ans);
    return 0;
}//g++ candy.cpp -o candy -std=c++14
