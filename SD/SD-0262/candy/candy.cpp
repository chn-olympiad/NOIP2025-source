#include <cstdio>
#include <algorithm>
#include <cstring>
#include <vector>
#include <iostream>

using namespace std;
typedef long long ll;
const int maxn=1e5+10;
int n;
ll m;
struct candy
{
    ll x,y,z;
}c[maxn];
bool operator<(const candy& A,const candy& B)
{
    return A.x<B.x;
}
//ll f[maxn];
//ll c[2][maxn];
//inline int lowbit(int x)
//{
//    return x;
//}
//int add(int p,ll x,int kk)
//{
//    for(int i=p;i<=n;i+=lowbit(i))
//    {
//        c[kk][i]+=x;
//    }
//}
//ll gl(int p,int kk)
//{
//    ll ans=0ll;
//    for(int i=p;i>=1;i-=lowbit(i))
//    {
//        ans+=c[kk][i];
//    }
//    return ans;
//}
//struct node
//{
//    int dt,id;
//}d[maxn],f[maxn];
//bool operator<(const node& A,const node& B)
//{
//    return A.dt<B.dt;
//}
//ll ans[maxn];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    m*=2;
    ll minz=3e18,minx=3e18;
    int maxzid=0;
    for(int i=1;i<=n;++i)
    {
        scanf("%lld%lld",&c[i].x,&c[i].y);
        c[i].x*=2;
        c[i].y*=2;
        c[i].z=(c[i].x+c[i].y)/2;
        if(minz>c[i].z)
        {
            minz=c[i].z;
            minx=c[i].x;
            maxzid=i;
        }
        else if(minz==c[i].z)
        {
            if(minx>c[i].x)
            {
                minx=c[i].x;
                maxzid=i;
            }
        }
    }
    sort(c+1,c+n+1);
    ll ans=0ll;
    ll tans=0ll;
    int cntz=0;
    for(int i=1;i<=n;++i)
    {
        if(c[i].x==minz)
        {
            ++cntz;
        }
    }
    for(int i=1;i<=n;++i)
    {
        if(c[i].x<=m&&c[i].x<minz)
        {
            m-=c[i].x;
            ++ans;
        }
        ll ans2=ans;
        ans2+=m/(2*minz)*2;
        if(cntz&&m%(2*minz)>=minz)++ans2;
        tans=max(tans,ans2);
    }
    printf("%lld\n",tans);
    return 0;
}
