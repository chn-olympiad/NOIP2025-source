#include<bits/stdc++.h>
using namespace std;
const long long mod = 998244353;
int n,m;
long long a[50005];
int w[50005];
pair<long long,long long>ll[50005];
long long ans;
long long sum;
void fun(int x,int step,long long snm)
{
    if (x == n + 1)
    {
        sum = max(sum,snm);
        return;
    }
    fun(x + 1,step,snm);
    if (step >= w[x])
        fun(x + 1,step - w[x],snm + a[x]);
    // priority_queue<long long>q;
    // for (int i = 1;i <= n; i++)
    //     if (step && w[i] == 1)
    //         q.push(-a[i]),sum+=a[i];
    // for (int i = 1;i <= n; i++)
    //     if (step >= 2&& w[i] == 2)
    //         sum+=a[i];
    //     else if (w[i] == 2 && step <= 1)
    //     {
    //         if (step == 1 && q.size())
    //         {
    //             long long tx = -q.top();
    //             if (tx < a[i])
    //                 q.pop(),sum = sum - tx + a[i];
    //         }
    //         else
    //         {
    //             long long tx,ty;
    //             tx = -q.top();
    //             q.pop();
    //             ty = -q.top();
    //             q.pop();
    //             if (tx + ty < a[i])
    //                 sum = sum - tx - ty + a[i];
    //             else
    //                 q.push(-tx),q.push(-ty);
    //         }
    //     }
    
}
bool check()
{
    long long num;
    num = sum = 0;
    fun(1,m,0);
    long long step = m;
    for (int i = 1;i <= n; i++)
    {
        ll[i].first = ll[i].second = a[i];
        if (w[i] == 1)
            ll[i].first *= 2;
    }
    sort(ll + 1,ll + 1 + n);
    for (int i = n;i >= 1;i--)
        if (step >= 3 - ll[i].first / ll[i].second)
            num += ll[i].second,step -= 3 - ll[i].first / ll[i].second;
    return sum == num;
}
void dfs(int x)
{
    if (x == n + 1)
    {
        ans += check();
        return;
    }
    w[x] = 1;
    dfs(x + 1);
    w[x] = 2;
    dfs(x + 1);
}
long long qpow(long long a,int b)
{
    long long ans = 1;
    while(b)
    {
        if (b & 1)
            ans = ans * a % mod;
        b >>= 1;
        a = a * a % mod;
    }
    return ans;
}
bool flag = 0;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for (int i = 1;i <= n; i++)
            scanf("%lld",a + i);
        sort(a + 1,a + 1 + n);
        for (int i = 2;i <= n; i++)
            flag |= (a[i] != a[i - 1]);
        if (n <= 10)
        {
            ans = 0;
            dfs(1);
            printf("%lld\n",ans);
        }
        else if (!flag)
            printf("%lld\n",qpow(2,n));
        else if (m == 2 * n - 1)
            printf("%lld\n",qpow(2,n));
    }
    return 0;
}