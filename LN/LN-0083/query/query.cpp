#include <bits/stdc++.h>
#define int long long
#define mod pow(2,64)
using namespace std;
int n,a[50010],s[50010],q,k[50010];
unsigned long long k1,ans;
int L,R;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    while(q--)
    {
        cin>>L>>R;
        ans=0;
        for(int i=1;i<=n;i++)
        {
            k[i]=LLONG_MIN;
        }
        for(int i=1;i<=n;i++)
        {
            for(int l=L;l<=R;l++)
            {
                int r=min(i+l-1,n);
                for(int j=i;j<=i+l-1&&j<=n;j++)
                {
                    k[j]=max(k[j],s[r]-s[i-1]);
                }
            }
        }
        for(int i=1;i<=n;i++)
        {
            k[i]=i*k[i];
            if(k[i]<0)
            {
                k1=k[i]+mod;
                cout<<k1;
            }
            else
                k1=k[i];
            ans=ans^(k1);
        }
        cout<<ans;
    }
    return 0;
}
