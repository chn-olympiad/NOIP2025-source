#include<bits/stdc++.h>
using namespace std;
struct node
{
    long long  x,y,tot;
}a[10010];
bool ampx(node a,node b)
{
    return a.x<b.x;
}
long long m,ans=0;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    long long  n,ii,mintot=INT_MAX;
    cin>>n>>m;
    for(long long  i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].tot=a[i].x+a[i].y;
        if(a[i].tot<mintot)
        {
            mintot=a[i].tot;
            ii=i;
        }
    }
    long long  xx,yy,toto=0;
    xx=a[ii].x;
    yy=a[ii].y;
    toto=a[ii].tot;
    sort(a+1,a+1+n,ampx);
    ans+=(m/toto)*2;
    m=m%toto;
    long long  i=1;
    while(1)
    {
        if(m-a[i].x>=0)
        {
            m-=a[i].x;
            ans++;
        }else if(m-a[i].x<0)
        {
            cout<<ans;
            return 0;
        }
        i++;
    }
    return 0;
}
