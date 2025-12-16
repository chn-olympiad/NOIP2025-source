#include <bits/stdc++.h>
using namespace std;
//    ???
//   ?   ?
//  ?     ?
//  ?     ?
//       ?
//     ?
//     ?
//
//     ?
#define int long long
#define QwQ return
#define egg 0;
#define retrun return
constexpr int maxn=1e5+13;
constexpr int maxm=1e5+13;
constexpr int inf=LLONG_MAX>>1;

int n,m;
typedef struct ppp
{
    int x,y;
    int idx;
} ppp;
ppp a[maxn];
int vis[maxn];
int cnt[maxn];
typedef struct qqq
{
    int x,y;
    int idx;
    bool operator<(const qqq &c)const
    {
        int a=(vis[idx]==1?x:y);
        int b=(vis[c.idx]==1?c.x:c.y);
        return a<b;
    }
} qqq;
priority_queue<qqq>q;
bool cmp1(ppp a__,ppp b__)
{
    return a__.x+a__.y<b__.x+b__.y;
}
bool cmp2(ppp a__,ppp b__)
{
    return a__.x<b__.x;
}
int ans;

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1; i<=n; ++i)
    {
        scanf("%lld%lld",&a[i].x,&a[i].y);
        a[i].idx=i;
    }
    sort(a+1,a+n+1,cmp1);
    for(int i=1; i<=n; ++i)
    {
        int tot=a[i].x+a[i].y;
        if(m>=tot)
        {
            int z=m/tot;
            m-=z*tot;
            ans+=2*z;
            q.push({a[i].x,a[i].y,a[i].idx});
            vis[a[i].idx]=2;
            cnt[a[i].idx]=z;
        }
    }
    sort(a+1,a+n+1,cmp2);
    for(int i=1; i<=n; ++i)
    {
        int id=a[i].idx;
        if(vis[id]==1)
        {
            continue;
        }
        else if(vis[id]==2)
        {
            if(m>=a[i].x)
            {
                ++ans;
                m-=a[i].x;
                vis[id]=1;
                ++cnt[id];
            }
            else if(q.size()>=2)
            {
                qqq l=q.top();
                q.pop();
                if(l.idx==id)
                {
                    qqq ll=q.top();
                    q.pop();
                    q.push(l);
                    int zhi=vis[ll.idx]==1?ll.x:ll.y;
                    if(zhi>=a[i].x)
                    {
                        m+=zhi-a[i].x;
                        if(vis[ll.idx]==2)
                        {
                            vis[ll.idx]^=3;
                            q.push(ll);
                        }
                        else
                        {
                            vis[ll.idx]^=3;
                            --cnt[ll.idx];
                            if(cnt[ll.idx]!=0)
                            {
                                q.push(ll);
                            }
                            else
                            {
                                vis[ll.idx]=0;
                            }
                        }
                    }
                }
                else
                {
                    int zhi=vis[l.idx]==1?l.x:l.y;
                    if(zhi>=a[i].x)
                    {
                        m+=zhi-a[i].x;
                        if(vis[l.idx]==2)
                        {
                            vis[l.idx]^=3;
                            q.push(l);
                        }
                        else
                        {
                            vis[l.idx]^=3;
                            --cnt[l.idx];
                            if(cnt[l.idx]!=0)
                            {
                                q.push(l);
                            }
                            else
                            {
                                vis[l.idx]=0;
                            }
                        }
                    }
                }
            }
        }
        else if(vis[id]==0)
        {
            if(m>=a[i].x)
            {
                ++ans;
                m-=a[i].x;
            }
            else if(!q.empty())
            {
                qqq l=q.top();
                q.pop();
                int zhi=vis[l.idx]==1?l.x:l.y;
                if(zhi>=a[i].x)
                {
                    m+=zhi-a[i].x;
                    if(vis[l.idx]==2)
                    {
                        vis[l.idx]^=3;
                        q.push(l);
                    }
                    else
                    {
                        vis[l.idx]^=3;
                        --cnt[l.idx];
                        if(cnt[l.idx]!=0)
                        {
                            q.push(l);
                        }
                        else
                        {
                            vis[l.idx]=0;
                        }
                    }
                }
            }
        }
    }
    printf("%lld\n",ans);

    QwQ egg
}
