#include<bits/stdc++.h>
using namespace std;
struct St{
    long long x,y;
    bool operator<(const St &B)const{
        return x<B.x;
    }
}c[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m,ans=0;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%lld%lld",&c[i].x,&c[i].y);
    }
    sort(c+1,c+n+1);
    int maxn=0;c[0].x=1e18;
    for(int i=1;i<=n;i++)
    {
        if(c[i].x+c[i].y<c[maxn].x+c[maxn].y)
        {
            maxn=i;
        }
    }
    long long now=0,tmp,cnt=0;
    tmp=m/(c[maxn].x+c[maxn].y);
    ans=tmp*2;
    if(m-tmp*(c[maxn].x+c[maxn].y)>=c[maxn].x)
    {
        ans++;
    }
    for(int i=1;i<=n;i++)
    {
        if(i==maxn)continue;
        m-=c[i].x;
        cnt++;
        now=cnt;
        tmp=m/(c[maxn].x+c[maxn].y);
        now+=tmp*2;
        if(m-tmp*(c[maxn].x+c[maxn].y)>=c[maxn].x)
        {
            now++;
        }
        if(now>ans)ans=now;
    }
    printf("%lld\n",ans);
    return 0;
}
