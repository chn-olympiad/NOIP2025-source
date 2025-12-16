#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define N 50006
using namespace std;
int n,m,a[N],b[N],maxn[5006][5006];
int q[N],h,t;
void solve(int len)
{
    for(int i=1;i<=n;i++)b[i]=-1e18;
    for(int i=1;i<=n-len+1;i++)b[i]=a[i+len-1]-a[i-1];
    h=1,t=0; unsigned long long ans=0;
    for(int i=1;i<=n;i++)
    {
        while(h<=t&&b[i]>b[q[t]])t--;
        q[++t]=i;
        while(h<=t&&q[t]-q[h]>=len)h++;
        unsigned long long mxsum=b[q[h]];
        ans^=mxsum*i;
    }
    printf("%llu\n",ans);
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i=1;i<=n;i++)
        scanf("%lld",&a[i]),a[i]+=a[i-1];
    if(n<=5000)
    {
        memset(maxn,-0x3f,sizeof(maxn));
        for(int i=1;i<=n;i++)
            for(int j=i;j<=n;j++)maxn[i][j]=max(maxn[i][j-1],a[j]);
    }
    scanf("%lld",&m);
    while(m--)
    {
        int l,r; scanf("%lld%lld",&l,&r);
        if(l==r){solve(l);continue;}
        unsigned long long ans=0;
        for(int i=1;i<=n;i++)
        {
            int res=-1e18;
            for(int x=1;x<=i;x++)
            {
                int lb=max(i,x+l-1),rb=min(n,x+r-1);
                res=max(res,maxn[lb][rb]-a[x-1]);
            }
            unsigned long long tmp=res; tmp*=i;
            ans^=tmp;
        }
        printf("%llu\n",ans);
    }
    return 0;
}
