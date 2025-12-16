#include <bits/stdc++.h>
#define int long long 
#define x first
#define y second 
using namespace std;
typedef pair<int,int> pii;
const int N=1e5+5;
int n,m,ans,ans2,la;
pii c[N];
int d=1e18,sumx[N];
int find(int x)
{
    if(x>sumx[n])
        return -1;
    int k=upper_bound(sumx+1,sumx+1+n,x)-sumx;
    return k-1;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%lld%lld",&c[i].x,&c[i].y);
        d=min(c[i].x+c[i].y,d);
    }
    sumx[n+1]=1e18;
    sort(c+1,c+1+n);
    for(int i=1;i<=n;i++)
        sumx[i]=sumx[i-1]+c[i].x;
    ans2=m/d*2;
    m%=d;
    for(int i=0;i<=ans2;i++)
    {
        int nm=m+i*d;
        int k=find(nm);
        if(k==-1)
            break;
        ans=max(ans,ans2+k-i*2);
    }
    printf("%lld\n",ans);
    return 0;
}