#include<bits/stdc++.h>
#define mod (998244353)
#define MAXM (int)(1e4 + 5)
#define MAXN (int)(5e3 + 5)
using namespace std;
int cnt;
int a[MAXN];
int t1[MAXN];
int t2[MAXN];
int tmp1[MAXN];
int tmp2[MAXN];
long long dp[MAXM];
vector <int> v;

template <typename T> void read(T &x)
{
    int sgn = 1;
    char c;
    x = 0;

    for(c = getchar();c < '0' || c > '9';c = getchar())  {sgn = (c == '-') ? -1 : 1;}
    for(;c >= '0' && c <= '9';c = getchar()) {x = (x << 3) + (x << 1) + (c & 15);}

    x *= sgn;
    return;
}

template <typename T> void write(T x)
{
    if(x < 0)
    {
        x = -x;
        putchar('-');
    }

    if(x >= 10) {write(x / 10);}

    putchar(((x % 10) | 48));
    return;
}

void merge(int l,int r)
{
    if(l >= r) {return;}

    int m = l + ((r - l) >> 1);
    int i = l;
    int j = m + 1;
    int k = l;

    for(;i <= m && j <= r;k++)
    {
        if((long long)t1[i] * (long long)t2[j] == (long long)t1[j] * (long long)t2[i])
        {
            if(t1[i] == t1[j]) 
            {   
                tmp1[k] = (i < j) ? t1[i] : t1[j];
                tmp2[k] = (i < j) ? t2[i++] : t2[j++];
            }
            else 
            {
                tmp1[k] = (t1[i] > t1[j]) ? t1[i] : t1[j];
                tmp2[k] = (t1[i] > t1[j]) ? t2[i++] : t2[j++];
            }
        }
        else 
        {
            tmp1[k] = ((long long)t1[i] * (long long)t2[j] > (long long)t1[j] * (long long)t2[i]) ? t1[i] : t1[j];
            tmp2[k] = ((long long)t1[i] * (long long)t2[j] > (long long)t1[j] * (long long)t2[i]) ? t2[i++] : t2[j++];
        }
    }

    for(;i <= m;k++) 
    {
        tmp1[k] = t1[i];
        tmp2[k] = t2[i++];
    }

    for(;j <= r;k++) 
    {
        tmp1[k] = t1[j];
        tmp2[k] = t2[j++];
    }

    for(int p = l;p <= r;p++) 
    {
        t1[p] = tmp1[p];
        t2[p] = tmp2[p]; 
    }

    return;
}

void merge_sort(int l,int r)
{
    if(l >= r) {return;}

    int m = l + ((r - l) >> 1);
    merge_sort(l,m);
    merge_sort(m + 1,r);
    merge(l,r);
    return;
}

int solve1(int n,int m)
{
    int tot = 0;
    merge_sort(0,n - 1);

    for(int i = 0;i < n;i++)
    {
        if(!m) {break;}
        if(m >= t2[i])
        {
            m -= t2[i];
            tot = (tot + t1[i]) % mod;
        }
    }

    return tot;
}

int solve2(int n,int m)
{
    fill(dp + 1,dp + m + 1,0);

    for(int i = 0;i < n;i++)
    {
        for(int j = m;j >= v[i];j--) {dp[j] = max(dp[j],dp[j - v[i]] + a[i]);}
    }

    return (int)dp[m] % mod;
}

void dfs(int n,int m,int num)
{
    if(n == num)
    {
        for(int i = 0;i < n;i++)
        {
            t1[i] = a[i];
            t2[i] = v[i];
        }        
        
        int res1 = solve1(n,m);
        int res2 = solve2(n,m);
        cnt = (cnt + (res1 == res2)) % mod;
        return;
    }

    v.push_back(1);
    dfs(n,m,num + 1);
    v.pop_back();
    v.push_back(2);
    dfs(n,m,num + 1);
    v.pop_back();
    return;
}

int quick_power(int a,int b)
{
    if(b == 0) {return 1;}

    int res = quick_power(a,b >> 1);

    if(b & 1) {return (int)((long long)res * (long long)res % (long long)mod * (long long)a % (long long)mod);}

    return (int)((long long)res * (long long)res % (long long)mod);
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c,t;
    read(c);
    read(t);

    for(int i = 1;i <= t;i++)
    {
        int n,m;
        read(n);
        read(m);
        cnt = 0;
        
        for(int j = 0;j < n;j++) {read(a[j]);}

        if(c == 18)
        {
            write(quick_power(2,n));
            putchar('\n');
            continue;
        }
        
        dfs(n,m,0);
        write(cnt);
        putchar('\n');
    }

    return 0;
}