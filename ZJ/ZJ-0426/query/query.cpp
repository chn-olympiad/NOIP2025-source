#include <bits/stdc++.h>
using namespace std;

long long qread()
{
    long long res = 0;char ch = getchar();
    for(;ch < '0' || ch > '9';ch = getchar());
    for(;ch >= '0' && ch <= '9';ch = getchar())
        res = (res << 1) + (res << 3) + ch - '0';
    return res;
}
#define maxn 50004
int len , csyy;long long liml , limr;long long num[maxn] , res[maxn];
priority_queue <int> q1 , q2;
long long getpre(int l , int r)
{
    if(l == 0)return num[r];
    return num[r] - num[l - 1];
}
int main()
{
    freopen("query.in" , "r" , stdin);
    freopen("query.out" , "w" , stdout);
    len = qread();
    for(int i = 0;i < len;i++)num[i] = qread();
    for(int i = 1;i < len;i++)num[i] += num[i - 1];
    // csyy = qread();
    // while(csyy--)
    // {
    //     liml = qread();limr = qread();
    //     for(int i = liml - 1;i < limr;i++)
    //         q1.push(pre[i]);
    //     res[0] = q1.top();
    //     for(int i = 1;i < len;i++)
    //     {
    //         if()
    //     }
    // }
    csyy = qread();
    while(csyy--)
    {
        memset(res , 0 , sizeof(res));
        liml = qread();limr = qread();
        for(int i = 0;i < len;i++)
        {
            for(int l = 0;l < len;l++)
                for(int r = l;r < len;r++)
                {
                    if(r - l + 1 <= limr && r - l + 1 >= liml && 
                        i >= l && i <= r)
                        res[i] = max(res[i] , getpre(l , r));
                }
        }
        long long endres = 0;
        for(int i = 1;i < len;i++)endres ^= i * res[i];
        printf("%lld\n" , endres);
    }
    return 0;
}