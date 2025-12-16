#include<bits/stdc++.h>
#define int long long

using namespace std;
int n,m,ans=0,minz,mt,s,anst;
struct lxh
{
    int x,y;
    int sum;
}a[10*10086];
bool cmp(lxh a,lxh b)
{
    return a.sum==b.sum?a.x<b.x:a.sum<b.sum;
}
bool cmp2(lxh a,lxh b)
{
    return a.x<b.x;
}
signed main()
{
    ios::sync_with_stdio(false);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    ans+=m/a[1].sum*2;
    minz=a[1].sum;
    mt=m%a[1].sum;
    sort(a+1,a+n+1,cmp2);
    s=a[1].x;
    anst=ans;
    for(int i=2;i<=n&&s<=m&&2*s*1.0/i<minz;i++)
    {
        if(s<=mt) ans=max(ans,anst+i-1);
        else
        {
            int k=ceil((s-mt)*1.0/minz);
            ans=max(ans,anst-2*k+i-1);
        }
        s+=a[i].x;
    }
    cout<<ans<<endl;
    return 0;
}
