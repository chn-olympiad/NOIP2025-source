#include <bits/stdc++.h>
using namespace std;
#define rep(i, a, b) for(int i = a;i <= b;i++)
typedef long long ll;
int read()
{
    int x = 0, f = 1;
    char c = getchar();
    while(!isdigit(c)&&c == '-')c = getchar(), f = -1;
    while(isdigit(c))x = x*10+(c-'0'), c = getchar();
    return x*f;
}
void write(int x)
{
    if(x < 0)
    {
        putchar('-');
        write(-x);
    }
    else if(x > 9)
    {
        write(x/10);
        putchar('0'+x%10);
    }
    else putchar('0'+x);
}
int t, n, m, p[8005];
int main()
{
    //UID:687685
    //Blue Archive!
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    t = read();
    while(t--)
    {
        n = read(), m = read();
        rep(i, 1, n)p[i] = read();
        if(m == 1)
        {
            write(n+2);putchar('\n');
            continue;
        }
        else write(m+n+1), putchar('\n');
    }
    return 0;
}
