/*
find min total
left get by fir.min
*/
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
#define maxn 100005
long long kindnum , mon , cost[maxn][2];
long long mintot , res , rec;
long long mem[maxn];
int main()
{
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    kindnum = qread();mon = qread();
    for(int i = 0;i < kindnum;i++)
        {cost[i][0] = qread();cost[i][1] = qread();}
    mintot = cost[0][0] + cost[0][1];
    for(int i = 1;i < kindnum;i++)
    {
        if(mintot > cost[i][0] + cost[i][1])
            mintot = cost[i][0] + cost[i][1];
    }
    // printf("mintot = %lld\n" , mintot);
    // res = mon / mintot;
    // res <<= 1;
    // mon %= mintot;
    // printf("mon = %lld\n" , mon);
    // for(int i = 0;i < kindnum;i++)mem[i] = cost[i][0];
    // sort(mem , mem + kindnum);
    // for(int i = 0;i < 10;i++)printf("%lld " , mem[i]);
    // puts("");
    // for(int i = 0;i < kindnum;i++)
    // {
    //     if(mon >= mem[i]){res++;mon -= mem[i];}
    // }
    // printf("%lld\n" , res);
    for(int i = 0;i < kindnum;i++)mem[i] = cost[i][0];
    sort(mem , mem + kindnum);
    for(int i = 1;i < kindnum;i++)mem[i] += mem[i - 1];
    int rind = kindnum - 1;long long minsum = 0;
    for(int i = 0;minsum <= mon;i++ , minsum += mintot)
    {
        //update rind
        for(;rind >= 0 && mem[rind] > mon - minsum;rind--);
        rec = (i << 1) + rind + 1;
        if(res < rec)res = rec;
    }
    printf("%lld\n" , res);
    return 0;
}