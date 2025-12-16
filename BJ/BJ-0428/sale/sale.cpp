#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;

typedef long long LL;
typedef double db;

const int MOD = 998244353;
const int N = 45;
const int NN = 5e4+5;
const int M = 1e4+5;

int c, T;
int n, m;
struct node
{
    int id;
    LL ori;
    LL now;
    db rt;  //rate = ori/now
} a[N];
inline int id(int x){ return a[x].id; }
inline LL ori(int x){ return a[x].ori; }
inline LL now(int x){ return a[x].now; }
inline db rt(int x){ return a[x].rt; }

bool cmp(node a, node b)
{
    if(a.rt != b.rt) return a.rt > b.rt;
    if(a.ori != b.ori) return a.ori > b.ori;
    return a.id < b.id;
}

LL dp[M];
void solve1();  //mo ni pian fen, the reason why i don't use Chinese is that Chinese characters will become unordered code when downloading after the contest

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    //freopen("sale3.in","r",stdin);

    scanf("%d%d",&c,&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);
        for(int i = 1;i <= n;i++)
        {
            a[i].id = i;
            scanf("%lld", &a[i].ori);
        }
        if(c <= 5) solve1();
        for(int i = 1;i <= n;i++)
        {
            a[i].id = a[i].now = a[i].ori = a[i].rt = 0;
        }
    }
    return 0;
}

void solve1()
{
    int ans = 0; //counting the account of status which could maximize the price
    LL sum = 0; //the max sum of original price
    int status;
    for(status = 0;status < (1<<n);status++)
    {
        //clear
        sum = 0;
        for(int i = 0;i <= m;i++) dp[i] = 0;

        for(int i = 1;i <= n;i++)
        {
            if( (status>>(i-1)) & 1 )
            {
                a[i].now = 1;
            }
            else
            {
                a[i].now = 2;
            }
            a[i].rt = 1.0 * ori(i)/now(i);
            //printf("%d ", now(i));
            //printf("%d/%d=%lf\n", now(i), ori(i), rt(i));
        }
        //puts("");

        //dp to calculate the max price
        for(int i = 1;i <= n;i++)
        {
            for(int j = m;j >= 1;j--)
            {
                if(j < now(i)) continue;
                dp[j] = max(dp[j], dp[j-now(i)]+ori(i));
                sum = max(sum, dp[j]);
                //printf("dp[%d][%d]=%lld\n", i, j, dp[j]);
            }
        }

        int rest = m;
        LL temp = 0;   //recording the sum of price
        node b[N];
        memcpy(b, a, sizeof(a));
        sort(b+1, b+n+1, cmp);
        for(int i = 1;i <= n;i++)
        {
            if(rest >= b[i].now)
            {
                rest -= b[i].now;
                temp += b[i].ori;
            }
        }
        //printf("sum=%lld, nowTemp = %lld\n", sum, temp);
        if(temp == sum)
        {
            ans++;
            ans %= MOD;
            //puts("OKay!");
        }
        else
        {
            //puts("Not Okay!");
        }
    }
    printf("%d\n", ans);
}
