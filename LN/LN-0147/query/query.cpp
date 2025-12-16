#include<bits/stdc++.h>
using namespace std;
long long a[50010],b[50010],k[50010],val;
unsigned long long ans;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q,l,r;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        b[i]=b[i-1]+a[i];
    }
    cin>>q;
    while(q--)
    {
        cin>>l>>r;
        memset(k,-0x3f,sizeof(k));
        for(int i=l;i<=r;i++)
        {
            for(int j=1;j+i-1<=n;j++)
            {
                val=b[j+i-1]-b[j-1];
                for(int l=j;l<=j+i-1;l++)
                {
                    k[l]=max(k[l],val);
                }
            }
        }
        ans=0;
        for(int i=1;i<=n;i++)ans^=(k[i]*i);
        cout<<ans<<endl;
    }
    return 0;
}
