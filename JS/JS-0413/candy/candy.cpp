#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+7;
int n;
long long m;
struct node
{
    long long x,y,tot;
}c[maxn];
long long sum[maxn],a[maxn];
bool cmp(node a,node b)
{
    return a.tot<b.tot;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    memset(c,0,sizeof(c));
    memset(sum,0,sizeof(sum));
    memset(a,0,sizeof(a));
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>c[i].x>>c[i].y;
        c[i].tot=c[i].x+c[i].y;
        a[i]=c[i].x;
    }
    sort(c+1,c+n+1,cmp);
    sort(a+1,a+n+1);
    long long ans=(m/c[1].tot)*2;
    for(int i=1;i<=n;i++)
    {
        sum[i]=sum[i-1]+a[i];
        long long cmp=m-sum[i];
        if(cmp<0) break;
        else
        {
            long long temp=i+(cmp/c[1].tot)*2;
            ans=max(ans,temp);
        }
    }
    cout<<ans;
    return 0;
}
