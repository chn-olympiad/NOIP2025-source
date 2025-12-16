#include<bits/stdc++.h>
using namespace std;
long long n,a[50005],q;

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    long long mod=pow(2,64);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        int aa;
        cin>>aa;
        a[i]=a[i-1]+aa;
    }
    cin>>q;
    while(q--)
    {
        long long mmax[50005];
        memset(mmax,-0x3f3f3f3f3f,sizeof(mmax));
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++)
        {
            for(int j=i-l+1;j>=i-r+1&&j>=1;j--)
            {
                mmax[i]=max(mmax[i],a[i]-a[j-1]);
            }
            for(int j=i+l-1;j<=i+r-1&&j<=n;j++)
            {
                mmax[i]=max(mmax[i],a[j]-a[i-1]);
            }
        }
        long long ans=mmax[1];
        for(int i=2;i<=n;i++)
        {
            ans=ans^(i*mmax[i]);
            ans;
        }
        cout<<ans<<endl;
    }
}