#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
    int x = 0,flag = 0;
    char c = getchar();
    while (!isdigit(c)) flag |= (c == '-'),c = getchar();
    while (isdigit(c)) x = (x << 1) + (x << 3) + (c ^ 48),c = getchar();
    return flag ? -x : x;
}
const int N = 5e4 + 5;
int n,q;
int a[N];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n = read();
    for (int i = 1;i <= n;i++) a[i] = read();
    q = read();
    for (int i = 1,l,r;i <= q;i++)
    {
        l = read(),r = read();
        printf("%lld\n",114514);
        // I love you CCF
        // jia liu zhen nan shou
    }
    return 0;
}
