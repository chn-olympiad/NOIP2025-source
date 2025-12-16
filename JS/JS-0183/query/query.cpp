#include<bits/stdc++.h>
using namespace std;
int a[100005],l,r;
const unsigned long long MOD=pow(2,64)-1;
long long s[100005],K[100005];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++)
    {
        for(int j=0;j<=n+1;j++)
        {
            K[j]=-1e9;
        }
        cin>>l>>r;
        for(int j=1;j<=n;j++)
        {
            for(int k=max(1,j-r+1);k<=min(j,n-l+1);k++)
            {
                for(int m=max(j,k+l-1);m<=min(n,k+r-1);m++)
                {
                    long long t=s[m]-s[k-1];
                    if(t>K[j]) K[j]=t;
                }
            }
        }
        unsigned long long ans=0;
        if(K[1]<0)
        {
            ans=MOD+K[1]+1;
        }
        else ans=K[1];
        for(int j=2;j<=n;j++)
        {
            unsigned long long x=0;
            if(K[i]<0)
            {
                x=MOD+K[j]+1;
            }
            else x=K[j];
            x*=j;
            ans^=x;
        }
        cout<<ans<<endl;
    }

}
