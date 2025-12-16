#include<bits/stdc++.h>
using namespace std;
struct node
{
    long long x,y,sum;
}a[100010];
long long n,m,ans,mmin=1e18;
bool cmp(node a,node b)
{
    return a.x<b.x;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        mmin=min(mmin,a[i].x+a[i].y);
    }
    sort(a+1,a+n+1,cmp);
    long long cnt=0;
    ans=(m/mmin)*2;
    for(int i=1;i<=n;i++)
    {
        cnt+=a[i].x;
        ans=max(ans,(m-cnt)/mmin*2+i);
    }
    cout<<ans<<endl;
    return 0;
}
