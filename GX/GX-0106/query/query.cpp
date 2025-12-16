#include<bits/stdc++.h>
using namespace std;
long long n,a[100005],q,l,r,max1=-10000000,sum[1000005],m,y=2^64;
void slove(int x)
{
    int i,j;
    for(i=1;i<=n-x;i++)
    {
        long long u=-100000;
        for(j=0;j<=x;j++)
        {
            u=max(u,a[j]);
        }
        max1=max(max1,(sum[i+x]-sum[i-1])*u);
    }
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    int i,j;
    for(i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    for(i=1;i<=q;i++)
    {
        cin>>l>>r;
        for(j=l;j<=r;j++)
        {
            slove(j);
        }
        cout<<max1<<endl;
    }
    return 0;
}

