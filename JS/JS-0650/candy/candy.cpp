#include <bits/stdc++.h>
using namespace std;
struct node
{
    int x,y,sum;
}a[100001];
bool cmp(node x,node y)
{
    return x.x<y.x;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,s=2e9+114514,id,delta=0,d,xx=0;
    long long money,cnt,leave;
    cin>>n>>money;
    for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,a[i].sum=a[i].x+a[i].y;
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++)
    {
        if(s==a[i].sum&&a[i].x<a[id].x) id=i;
        if(s>a[i].sum) s=a[i].sum,id=i;
    }
    cnt=money/(s*1ll),leave=money%s;
    int j=1;
    for(j;j<=n&&leave>=a[j].x;j++) leave-=a[j].x,delta++;
    while(1)
    {
        leave+=a[id].y+a[id].x,d=0;
        for(j;j<=n&&leave>=a[j].x;j++) leave-=a[j].x,d++;
        d-=2;
        if(d<0) break;
        delta+=d,xx++;
        if(xx==cnt||j>n)
        {
            if(leave>=a[id].x) delta++;
            break;
        }
    }
    long long ans=cnt*2+delta;
    cout<<ans;
    return 0;
}
