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
#define modn 998244353
int testid , csyy;int len , mon;long long num[maxn];
int pri[maxn];
long long mem[(maxn << 1) | 1];
long long dp()
{
    memset(mem , 0 , sizeof(mem));
    for(int i = 0;i < len;i++)
    {
        for(int j = mon;j >= pri[i];j--)
            mem[j] = max(mem[j] , mem[j - pri[i]] + num[i]);
    }
    long long res = 0;
    for(int i = 1;i <= mon;i++)res = max(res , mem[i]);
    return res;
}
int sortmem[maxn];
bool cmp(int a , int b)
{
    if(num[a] * pri[b] == num[b] * pri[a])
    {
        if(num[a] == num[b])return a < b;
        return num[a] > num[b];
    }
    return num[a] * pri[b] > num[b] * pri[a];
}
long long check()
{
    for(int i = 0;i < len;i++)sortmem[i] = i;
    sort(sortmem , sortmem + len , cmp);
    long long res = 0;
    for(int rec = mon , i = 0;i < len;i++)
    {
        if(rec >= pri[sortmem[i]])
            {rec -= pri[sortmem[i]] , res += num[sortmem[i]];}
    }
    return res;
}
int main()
{
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    testid = qread();csyy = qread();
    long long res = 0;
    while(csyy--)
    {
        res = 0;
        len = qread();mon = qread();
        for(int i = 0;i < len;i++)num[i] = qread();
        for(int i = 0;i < (1 << len);i++)
        {
            for(int j = 0;j < len;j++)
                if(i & (1 << j))pri[j] = 1;
                else pri[j] = 2;
            if(check() == dp())res++;
            // for(int j = 0;j < len;j++)
            //     printf("%d " , pri[j]);
            // puts("");
            // printf("dp = %lld , check = %lld\n" , dp() , check());
        }
        // printf("%lld\n" , res % modn);
        printf("%lld\n" , res);
    }
    // int a[3] = {1 , 1 , 1};
    // for(int i = 0;i < 3;i++)pri[i] = a[i];
    // printf("%lld\n" , dp());
    // for(int i = 0;i < len;i++)sortmem[i] = i;
    // sort(sortmem , sortmem + len , cmp);
    // for(int i = 0;i < len;i++)printf("%d " , sortmem[i]);
    // puts("");
    return 0;
}