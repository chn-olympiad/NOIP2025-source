#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
struct A
{
    int id;
    long long x,y,z;
};
A a[100010];
bool cmp(A x,A y)
{
    return x.x<y.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin>>n>>m;
    int id=0;
    a[0].z=1e18;
    for(int i=1;i<=n;i++)
    {
        a[i].id=i;
        cin>>a[i].x>>a[i].y;
        a[i].z=a[i].x+a[i].y;
        if(a[id].z>a[i].z)
        {
            id=i;
        }
    }
    long long nx=a[id].x,ny=a[id].y,nz=a[id].z;
    sort(a+1,a+n+1,cmp);
    long long sum=m/nz*2,t=m-nz*(m/nz),f=0;
    if(t>=nx)
    {
        sum++;
        t-=nx;
        f=1;
    }
    long long k=sum;
    long long ans=sum;
    for(int i=1;i<=n;i++)
    {
        if(a[i].id==id)continue;
        while(t<a[i].x&&k!=0)
        {
            sum--;
            k--;
            if(f==0)
            {
                t+=ny;
                f=1;
            }
            else
            {
                t+=nx;
                f=0;
            }
        }
        if(t>=a[i].x)
        {
            sum++;
            t-=a[i].x;
        }

        ans=max(ans,sum);
    }
    cout<<ans<<endl;
    return 0;
}