#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=3e5+10;

constexpr int INF=LLONG_MAX/2;
int n,m;

typedef struct candy
{
    int x,y;
//    bool operator<(const candy &b) const
//    {
//        return (x+y)==(b.x+b.y)?(this->x<b.x):(x+y)<(b.x+b.y);
//    }
}candy;
candy candies[maxn];
priority_queue<int,vector<int>,greater<int>>pq;
int best=INF;
int ans;
int lst;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;++i)
    {
        scanf("%lld%lld",&candies[i].x,&candies[i].y);
        if(candies[i].x+candies[i].y<best)
        {
            best=candies[i].x+candies[i].y;
        }
        pq.push(candies[i].x);
    }
    ans=m/best*2;
    lst=m/best;
    m%=best;
    while(!pq.empty())
    {
        if(m>=pq.top())
        {
            ++ans;
            m-=pq.top();
            pq.pop();
        }
        else
        {
            break;
        }
    }
    int more=0;
    while(!pq.empty()&&lst)
    {
        more=0;
        m+=best;
        while(!pq.empty()&&m>=pq.top())
        {
            m-=pq.top();
            ++more;
            pq.pop();
        }
        if(more>=2)
        {
            ans+=more-2;
        }
        else
        {
            break;
        }
        --lst;
    }
    printf("%lld",ans);
    return 0;
}
