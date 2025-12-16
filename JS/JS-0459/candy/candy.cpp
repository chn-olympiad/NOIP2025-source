#include<bits/stdc++.h>
#define MAX (int)(6e7 + 5)
#define MAXN (int)(1e5 + 5)
using namespace std;
int x[MAXN];
int y[MAXN];
long long dp[MAX];

template <typename T> void read(T &n)
{
    int sgn = 1;
    char c;
    n = 0;

    for(c = getchar();c < '0' || c > '9';c = getchar()) {sgn = (c == '-') ? -1 : 1;}
    for(;c >= '0' && c <= '9';c = getchar()) {n = (n << 3) + (n << 1) + (c & 15);}

    n *= sgn;
    return;
}

template <typename T> void write(T n)
{
    if(n < 0)
    {
        n = -n;
        putchar('-');
    }

    if(n >= 10) {write(n / 10);}

    putchar(((n % 10) | 48));
    return;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    int n;
    long long m;
    read(n);
    read(m);
    
    for(int i = 1;i <= n;i++) 
    {
        read(x[i]);
        read(y[i]);
    }

    for(int i = 1;i <= n;i++)
    {
        for(long long j = m;j >= (long long)x[i];j--) {dp[j] = max(dp[j],dp[j - (long long)x[i]] + 1);}
    }

    for(int i = 1;i <= n;i++)
    {
        for(long long j = (long long)(x[i] + y[i]);j <= m;j++) {dp[j] = max(dp[j],dp[j - (long long)(x[i] + y[i])] + 2);}
    }

    write(dp[m]);
    putchar('\n');
    return 0;
}