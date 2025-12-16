#include <bits/stdc++.h>
using namespace std;
long long a[100010][10];
long long v[100010];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    cin>>n>>m;
    long long k=2000000000000000000;
    for(int i=0;i<n;i++)
    {
        cin>>a[i][0]>>a[i][1];
        k=min(k,a[i][0]+a[i][1]);
        v[i]=a[i][0];
    }
    long long ans=m/k*2;
    sort(v,v+n);
    long long x=0;
    long long y=0;
    for(int i=0;i<n;i++)
    {
        if(v[i]>=k)
        {
            break;
        }
        x++;
        y+=v[i];
        long long z=2*(m-y)/k;
        ans=max(ans,x+z);
    }
    cout<<ans;
    return 0;
}
