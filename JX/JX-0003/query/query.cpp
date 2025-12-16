#include<bits/stdc++.h>
#define DEBUG
#ifdef DEBUG
#define perr(...) fprintf(stderr,__VA_ARGS__)
#else
#define perr(...) void(0)
#endif
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 i128;
const int mn=50005;
int n;
ll sum[mn];
const int mq=129;
struct qry
{
    int l,r;
}a[mn];
ll tres[mn];
int tp;
deque<int> q;
vector<ll> v[mn];
int rtmp[mn][33][33];
int rmx;
    int tq;
void sol1()
{
    for(int i=1;i<=tq;i++)
    {
        int len=a[i].l;
        for(int l=1;l<=n-len+1;l++)
        {
            int r=l+len-1;
            tres[l]=sum[r]-sum[l-1];
        }
        while(!q.empty())q.pop_back();
        ull tmp=0;
        for(int l=1;l<=n;l++)
        {
            if(l<=n-len+1)
            {
                while(!q.empty() && tres[q.back()]<tres[l])q.pop_back();
                q.push_back(l);
            }
            while(q.front()+len<=l)q.pop_front();
            tmp^=ull(l)*tres[q.front()];
        }
        printf("%llu\n",tmp);
    }
}
void I()
{
    scanf("%d",&tq);
    bool isp=1;
    for(int i=1;i<=tq;i++)
    {
        scanf("%d %d",&a[i].l,&a[i].r);
        if(a[i].l!=a[i].r)isp=0;
        rmx=max(rmx,a[i].r);
    }
    if(isp)return sol1();
    for(int len=1;len<=rmx;len++)
    {
        tp=0;
        for(int l=1;l<=n-len+1;l++)
        {
            int r=l+len-1;
            tres[l]=sum[r]-sum[l-1];
        }
        while(!q.empty())q.pop_back();
        for(int l=1;l<=n;l++)
        {
            if(l<=n-len+1)
            {
                while(!q.empty() && tres[q.back()]<tres[l])q.pop_back();
                q.push_back(l);
            }
            while(q.front()+len<=l)q.pop_front();
            v[l].push_back(tres[q.front()]);
        }
    }
    if(rmx<=32)
    {
        for(int l=1;l<=n;l++)
        {
            for(int i=1;i<=rmx;i++)
            {
                rtmp[l][i][i]=v[l][i-1];
                for(int j=i+1;j<=rmx;j++)
                {
                    rtmp[l][i][j]=max<int>(rtmp[l][i][j-1],v[l][j-1]);
                    // printf("%d %d %d %d %d\n",l,i,j,rtmp[l][i][j],v[l][j-1]);
                }
            }
        }
        ull tres=0;
        for(int i=1;i<=tq;i++)
        {
            tres=0;
            for(int j=1;j<=n;j++)
            {
                tres^=ull(j)*rtmp[j][a[i].l][a[i].r];
                // printf("%d ",rtmp[j][a[i].l][a[i].r]);
                // assert(ull(j)*rtmp[i][a[i].l][a[i].r] || !(j*rtmp[i][a[i].l][a[i].r]));
            }
            // puts("");
            printf("%llu\n",tres);
        }
        return;
    }
    ull tres=0;
    for(int i=1;i<=tq;i++)
    {
        tres=0;
        for(int j=1;j<=n;j++)
        {
            ll tmx=-0x3f3f3f3f3f3f3f3f;
            for(int l=a[i].l;l<=a[i].r;l++)
            {
                tmx=max(tmx,v[j][l-1]);
            }
            // assert(tmx>=0);
            tres^=ull(j)*tmx;
        }
        printf("%llu\n",tres);
    }
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    int x;
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&x);
        sum[i]+=x;
        sum[i]+=sum[i-1];
    }
    I();
}