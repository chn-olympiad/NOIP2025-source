#include <bits/stdc++.h>

using namespace std;
#define int long long
const int maxn=2e5+10;
int n,m;
int a[maxn],b[maxn];
struct node
{
    int w;
    double x;
}c[maxn],d[maxn];
int tot;
bool cmp(node x,node y)
{
    return x.w<y.w;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1;i<=n;i++)
    {
        c[i]={a[i],1};
        d[i]={a[i]+b[i],2};
    }
    sort(c+1,c+1+n,cmp);
    sort(d+1,d+1+n,cmp);
    int bas=(m/d[1].w*2),ans=bas;
    int rst=m-(m/d[1].w)*d[1].w,sum=0;
    //cout<<rst<<endl;
    for(int i=1;i<=n;i++)
    {
        sum+=c[i].w;
        int td=(sum-rst)/d[1].w+((sum-rst)%d[1].w!=0);
        if(sum<=rst) td=0;
        ans=max(ans,bas-td*2+i);
    }
    cout<<ans<<endl;
    return 0;
}
