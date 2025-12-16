#include <bits/stdc++.h>
using namespace std;
#define int long long
#define gt getchar_unlocked
inline int read()
{
    int x = 0,f = 1;
    char ch = gt();
    while(!isdigit(ch))
    {
        if(ch == '-') f = -1;
        ch = gt();
    }
    while(isdigit(ch))
    {
        x = (x<<3)+(x<<1)+(ch^'0');
        ch = gt();
    }
    return x*f;
}
constexpr int maxn = 1e5+10;
int n,m;
typedef struct node
{
    int x,y;
    bool operator<(const node &b)const
    {
        return x == b.x?y<b.y:x<b.x;
    }
} node;
node nodes[maxn];
int ans2;
int minn = LLONG_MAX/2;
int cmp;
void sub2()
{
    int i = 1;
    for(; i<=n; ++i)
    {
        if(nodes[i].x<=minn/2)
        {
            ++ans2;
            m -= nodes[i].x;
        }
        else break;
    }
    ans2 += (m/minn)*2;
    m %= minn;
    if(m>=cmp)
    {
        m -= cmp;
        ++ans2;
    }
    for(int j = i;j>=1;--j)
    {
        if(m+nodes[i].x>minn)
        {
            ++ans2;
            m += nodes[i].x;
            m -= minn;
        }
        else break;
    }
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n = read();
    m = read();
    for(int i = 1; i<=n; ++i)
    {
        nodes[i].x = read();
        nodes[i].y = read();
        int sum = nodes[i].x+nodes[i].y;
        if(sum<minn||(minn == sum&&cmp<nodes[i].x))
        {
            minn = sum;
            cmp = nodes[i].x;
        }
    }
    sort(nodes+1,nodes+n+1);
    sub2();
    printf("%lld",ans2);
    return 0;
}
