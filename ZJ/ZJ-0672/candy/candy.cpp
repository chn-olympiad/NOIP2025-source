#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=1e5+10;
constexpr int INF=LLONG_MAX/2;
typedef struct node
{
    int x,y,sum;
    bool operator<(const node &b)const
    {
        return sum==b.sum?x<b.x:sum<b.sum;
    }
}node;
typedef struct n2
{
    int x,y;
    bool operator<(const n2 &b)const
    {
        return x<b.x;
    }
}n2;
int n,m;
node candy[maxn];
int stk[maxn];
int top;
int cn[maxn];
int x[maxn];
vector<int> d;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;++i)
    {
        scanf("%lld%lld",&candy[i].x,&candy[i].y);
        candy[i].sum=candy[i].x+candy[i].y;
    }
    sort(candy+1,candy+n+1);
    int sum=0;
    int cnt=0;
    for(int i=2;i<=n;++i)
    {
        if(candy[i].x<=candy[1].sum/2)
        {
            stk[++top]=candy[i].x;
        }
        else if(candy[i].x<candy[1].x)
        {
            d.push_back(candy[i].x);
        }
    }
    d.push_back(candy[1].x);
    sort(stk+1,stk+top+1);
    for(int i=1;i<=top;++i)
    {
        if(sum+stk[i]<=m)
        {
            sum+=stk[i];
            ++cnt;
        }
        else
        {
            printf("%lld",cnt);
            return 0;
        }
    }
    while(sum+candy[1].sum<=m)
    {
        sum+=candy[1].sum;
        cnt+=2;
    }
    sort(d.begin(),d.end());
    if(sum<m)
    {
        for(int i:d)
        {
            if(sum+i<=m)
            {
                sum+=i;
                ++cnt;
            }
        }
    }
    printf("%lld",cnt);
    return 0;
}
