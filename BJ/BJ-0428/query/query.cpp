#include <iostream>

using namespace std;

typedef long long LL;
typedef unsigned long long ull;

const int N = 5e5+5;
//const ull MOD = (1ll<<64)+1;  module by nature is okay

int n, q;
LL a[N];
LL sum[N] = {0};
int que[N], head = 1, tail = 0;
inline LL calc(int L, int R)
{
    return sum[R]-sum[L-1];
}

ull query(int len);
ull solve2(int L, int R);

int main()
{
    //cout << MOD << endl;
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    //freopen("query4.in","r",stdin);

    //puts("32131");
    scanf("%d",&n);
    for(int i = 1;i <= n;i++)
    {
        scanf("%lld",&a[i]);
        sum[i] = sum[i-1] + a[i];
    }
    //puts("12313122");
    scanf("%d",&q);
    //puts("12312");
    for(int i = 1;i <= q;i++)
    {
        int l, r;
        scanf("%d%d",&l,&r);
        if(l == r)
        {
            printf("%llu\n", query(l));
        }
        else if(q == 1)
        {
            printf("%llu\n", solve2(l, r));
        }
    }
    return 0;
}

ull query(int len)
{
    head = 0, tail = 1;
    ull res = 0;
    ull temp = 1;
    for(int i = 1;i <= n;i++)
    {
        while(head <= tail && que[head]+len-1 < i) head++;
        if(i <= n-len+1)
        {
            while(head <= tail && calc( que[tail], que[tail]+len-1 ) < calc(i, i+len-1)) tail--;
            que[++tail] = i;
        }
        /*
        for(int j = head;j <= tail;j++)
        {
            printf("%d ", que[j]);
        }
        puts("");
        printf("%lld\n", calc(que[head], que[head]+len-1));
        */
        res ^= temp * ull(calc(que[head], que[head]+len-1)) * ull(i);
    }
    return res;
}

ull solve2(int L, int R)
{
    //printf("L,R:%d,%d\n", L, R);
    ull res = 0;
    LL temp = -0x3f3f3f3f;
    for(int i = 1;i <= n;i++)
    {
        temp = -0x3f3f3f3f;
        for(int l = 1;l <= i;l++)
        {
            for(int r = i;r <= n;r++)
            {
                int len = r-l+1;
                if(len < L || len > R) continue;
                temp = max(temp, calc(l, r));
                //printf("(%d,%d)\n", l, r);
            }
        }
        //cout << temp << endl;
        res ^= ull(temp) * ull(i);
    }
    return res;
}
