#include<bits/stdc++.h>
using namespace std;
const int range=1e5+5;
const long long lim=0x3f3f3f3f3f3f3f3f;
int n,pos;
long long m,db=lim,ans,pre;
struct unit
{
    int posi;
    long long x,y;
    bool operator <(const unit &o) const
    {
        return x<o.x;
    }
}ca[range];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%lld%lld",&ca[i].x,&ca[i].y);
        db=min(db,ca[i].x+ca[i].y);
    }
    sort(ca+1,ca+1+n);
    for(int i=0;i<=n;i++)
    {
        pre+=ca[i].x;
        ans=max(ans,1ll*i+((m-pre)/db)*2ll);
    }
    printf("%lld",ans);
    return 0;
}
