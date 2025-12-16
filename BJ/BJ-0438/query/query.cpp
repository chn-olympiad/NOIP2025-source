#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,q;
long long a[N],ss[N];
unsigned long long ans;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        a[i]+=a[i-1];
    }
    cin>>q;
    for(int i=1;i<=q;i++)
    {
        int L,R;
        for(int j=1;j<=n;j++)
        {
            ss[j]=LONG_LONG_MIN;
        }
        ans=0;
        cin>>L>>R;
        for(int j=1;j<=n-L+1;j++)
        {
            for(int k=j+L-1;k<=min(n,j+R-1);k++)
            {
                long long w=a[k]-a[j-1];
                for(int o=j;o<=k;o++)
                {
                    ss[o]=max(ss[o],w);
                }
            }
        }
        for(int j=1;j<=n;j++)
        {
            ans^=ss[j]*j;
        }
        cout<<ans<<endl;
    }
    return 0;
}