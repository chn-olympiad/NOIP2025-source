#include <bits/stdc++.h>
using namespace std;

inline int read()
{
    int res = 0,f = 1;
    char c = getchar();
    while(c < '0' || c > '9')
    {
        if(c == '-')
        {
            f = -1;
        }
        c = getchar();
    }

    while(c >= '0' && c <= '9')
    {
        res = res * 10 + c - '0';
        c = getchar();
    }

    return res * f;

}

struct Node
{
    int i;
    int n;
    int w;
    double x;
};

const long long MOD = 998244353;
const int MAXN = 1e5+10;
Node nums[MAXN];
int cnt = 0;

bool cmp(Node a,Node b)
{
    if(a.x == b.x && a.n == b.n)
    {
        return a.i <b.i;
    }
    if(a.x == b.x)
    {
        return a.n > b.n;
    }
    return a.x > b.x;
}

void check(int n,int m)
{
    for(int i = 1;i <= n;i++)
    {
        nums[i].x = nums[i].n / nums[i].w;
    }
    sort(nums + 1,nums + n + 1,cmp);

    int k = m;
    long long sum = 0;
    int i = 1;
    while(m > 0 && i <= n)
    {
        if(m - nums[i].w < 0)
        {
            break;
        }
        m -= nums[i].w;
        sum += nums[i].n;
        i++;
    }

    int judge = 1;
    if(m == 1)
    {
        while(i <= n)
        {
            if(nums[i].w == 1)
            {
                judge = 0;
                break;
            }
            i++;
        }
        cnt = (cnt + judge) % MOD;
    }
    else
    {
        cnt++;
    }

}

void dfs(int n,int m,int f,int s)
{
    if(f > n)
    {
        check(n,m);
        return;
    }

    nums[f].w = s;

    dfs(n,m,f + 1,1);
    dfs(n,m,f + 1,2);
}

void solve(int n,int m)
{
    dfs(n,m,1,1);
    dfs(n,m,1,2);
    cout << cnt << endl;
}

int main()
{
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);

    int c = read();
    int t = read();

    while(t--)
    {
        int n = read(),m = read();
        int num = 1;
        for(int i = 1;i <= n;i++)
        {
            nums[i].n = read();
            nums[i].i = i;
        }

        solve(n - 1,m);
        cnt = 0;
    }


    fclose(stdin);
   fclose(stdout);
    return 0;
}
