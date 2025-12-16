#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;

const int mod = 998244353;

int n , m , cnt , a[5010] , b[5010] , pow2[5010];

struct Node
{
    int val , p;
    friend bool operator<(const Node &x , const Node &y)
    {
        if (x.val * y.p != y.val * x.p)  return x.val * y.p > y.val * x.p;
        return x.val > y.val;
    }
}x[1010] , y[1010];

bool cmp(int x , int y)
{
    return x > y;
}

void dfs(int step)
{
    if (step > n)
    {
        memcpy(y , x , sizeof(x));
        //for (int i = 1; i <= n; i++)
        //{
        //    printf("unoedered%d[%d %d],a:%d\n" , i , x[i].val , x[i].p , a[i]);
        //}
        sort(y + 1 , y + n + 1);
        int mm = m , tot = 0 , lst1 = 1e9 , fst2 = 0 , fst1 = 0;
        bool flag = true;
        for (int i = 1; i <= n; i++)
        {
            //printf("%d[%d %d]\n" , i , y[i].val , y[i].p);
            if (mm == 0) break;
            if (mm == 1)
            {
                for (; i <= n; i++)
                {
                    //printf("%d[%d %d]\n" , i , y[i].val , y[i].p);
                    if (y[i].p == 1)
                    {
                        fst1 = y[i].val;
                        break;
                    }
                    if (y[i].p == 2 && !fst2) fst2 = y[i].val;
                }
                if (lst1 + fst1 < fst2) flag = false;
                break;
            }
            mm -= y[i].p;
            tot += y[i].val;
            if (y[i].p == 1) lst1 = y[i].val;
        }
        //printf("[%d %d %d]%d\n" , lst1 , fst1 , fst2 , flag);
        cnt += flag;
        return;
    }
    //printf("x[%d]<-a[%d](%d),1\n" , step , step , a[step]);
    x[step] = {a[step] , 1};
    dfs(step + 1);
    //printf("x[%d]<-a[%d](%d),2\n" , step , step , a[step]);
    x[step] = {a[step] , 2};
    dfs(step + 1);
}

void solve1()
{
    cnt = 0;
    dfs(1);
    printf("%d\n" , cnt);
}

void solve2()
{
    //int ans = 1;
    //for (int i = 1; i <= n; i++) ans = ans * 2 % mod;
    printf("%d\n" , pow2[n]);
}

void solve3()
{
    //int ans = 1;
    //for (int i = 1; i <= n; i++) ans = ans * 2 % mod;
    //for (int i = 1; i <= n; i++) printf("%d " , a[i]);
    //puts("");
    int ans = pow2[n];
    if (a[n] != a[n - 1] && a[n] * 2 > a[n - 1]) ans--;
    printf("%d\n" , (ans % mod + mod) % mod);
}

void solve4()
{
    int ans = 0;
    // c1 = a[1]
    int b1 , c1 = a[1];
    for (int j = 2; j <= n; j++)
    {
        b1 = a[j];
        if (c1 >= 2 * b1) ans = (ans + pow2[n - j]) % mod;
        else // (c1 >= b1)
        {
            if (j == 2)
            {
                int pos = lower_bound(b + 1 , b + n + 1 , c1 - b1) - b;
                for (int k = pos; k < n - j + 1; k++)
                {
                    ans = (ans + pow2[k - 1]                                                                                                                                                                                                   ) % mod;
                }
            }
        }
    }
    // b1 = a[1];
    b1 = a[1];
    for (int j = 2; j <= n; j++)
    {
        c1 = a[j];
        ans = (ans + pow2[n - j]) % mod;
    }
    printf("%d\n" , ans);
}

int main()
{
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    pow2[0] = 1;
    for (int i = 1; i <= 5000; i++) pow2[i] = pow2[i - 1] * 2 % mod;
    int C , T;
    scanf("%d%d" , &C , &T);
    while (T--)
    {
        scanf("%d%d" , &n , &m);
        for (int i = 1; i <= n; i++) scanf("%d" , &a[i]);
        memcpy(b , a , sizeof(a));
        sort(a + 1 , a + n + 1 , cmp);
        sort(b + 1 , b + n + 1);
        if (n <= 10) solve1();
        else if (a[1] == a[n] || m == 2 * n - 1) solve2();
        else if (m == 2 * n - 2) solve3();
        else if (m == 2) solve4();
        else printf("%d\n" , pow2[n]);
    }
    return 0;
}
