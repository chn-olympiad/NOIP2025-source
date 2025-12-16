#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <cstring>
using namespace std;
long long a[100010];
long long s[100010];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    int q;
    cin>>q;
    while(q--)
    {
        int L,R;
        cin>>L>>R;
        unsigned long long ans=0;
        for(int i=1;i<=n;i++)
        {
            long long sum1=0,sum2=0;
            long long max1=-1e18;
            for(int l=L;l<=R;l++)
            {
                for(int x=max(1,i-l+1);x<=i;x++)
                {

                    if(x+l-1>n)continue;
                    if(x+l-1<i)continue;
                    //cout<<x<<endl;
                    max1=max(max1,s[x+l-1]-s[x-1]);
                }
            }
            ans=ans^(i*max1);
        }
        cout<<ans<<endl;
    }
    return 0;
}