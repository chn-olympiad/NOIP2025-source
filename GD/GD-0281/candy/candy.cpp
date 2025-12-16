#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define pli pair<ll,int>
#define fi first
#define se second

const int maxn=1e5+5;

int n;

ll m,ans,mn,cnt;
ll x[maxn],y[maxn];

int main()
{
    // freopen("candy7.in","r",stdin);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);mn=1e18;
    for(int i=1;i<=n;i++) scanf("%lld%lld",&x[i],&y[i]),mn=min(x[i]+y[i],mn);
    cnt=m/mn;ans=cnt*2;m%=mn;
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++)
    {
        if(x[i]<=m) m-=x[i],ans++;
        else if(x[i]+x[i+1]<mn&&cnt)
        {
            cnt--;
            m+=mn-(x[i]+x[i+1]);
            i++;
        }
        else break;
    }
    printf("%lld",ans);
}